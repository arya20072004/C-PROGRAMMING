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
    int lastUsed[MAX]; // To track the most recent use time of pages
    for (int i = 0; i < frame; i++) 
    {
        frames[i] = -1;  // Empty frame
        lastUsed[i] = -1;  // Time of last use for each frame
    }

    int pageFaults = 0;
    
    for (int i = 0; i < page; i++) 
    {
        int Page = pages[i];
        int found = 0;

        // Check if the page is already in the frame
        for (int j = 0; j < frame; j++) 
        {
            if (frames[j] == Page) 
            {
                found = 1;
                lastUsed[j] = i;  // Update the last used time for this frame
                break;
            }
        }

        // If the page is not found in the frame, page fault occurs
        if (!found) 
        {
            // Find the least recently used page (the one with the smallest lastUsed time)
            int lruIndex = 0;
            for (int j = 1; j < frame; j++) 
            {
                if (lastUsed[j] < lastUsed[lruIndex]) 
                {
                    lruIndex = j;
                }
            }

            // Replace the least recently used page
            frames[lruIndex] = Page;
            lastUsed[lruIndex] = i;  // Update the last used time for the replaced page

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