#include <stdio.h>

#define MAX 10

int main() 
{
    int page, frame;
    printf("Enter the number of pages: ");
    scanf("%d", &page);
    printf("Enter the number of frames: ");
    scanf("%d", &frame);

    if (frame > MAX) 
    {
        printf("Maximum number of frames allowed is %d. Setting it to %d.\n", MAX, MAX);
        frame = MAX;
    }

    int pages[page];
    printf("Enter the page string: ");
    for (int i = 0; i < page; i++) 
    {
        scanf("%d", &pages[i]);
    }

    int frames[MAX];
    for (int i = 0; i < frame; i++)
        frames[i] = -1;

    int pageFaults = 0;
    int nextToReplace = 0;

    for (int i = 0; i < page; i++) 
    {
        int Page = pages[i];
        int found = 0;

        for (int j = 0; j < frame; j++) 
        {
            if (frames[j] == Page) 
            {
                found = 1;
                break;
            }
        }

        if (!found) 
        {
            frames[nextToReplace] = Page;
            nextToReplace = (nextToReplace + 1) % frame;
            pageFaults++;

            printf("Page %d caused a page fault. Current frames: ", Page);
            for (int j = 0; j < frame; j++) 
            {
                if (frames[j] != -1)
                    printf("%d ", frames[j]);
            }
            printf("\n");
        }
    }

    printf("\nTotal page faults: %d\n", pageFaults);
    return 0;
}