
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define WIDTH  640
#define HEIGHT 480

int main(void)
{
    uint32_t *framebuffer;

    framebuffer = calloc(WIDTH * HEIGHT, sizeof(uint32_t));

    if (framebuffer == NULL) {
        perror("calloc");
        return 1;
    }

    // Draw a red rectangle
    for (int y = 100; y < 200; y++) {
        for (int x = 100; x < 300; x++) {

            framebuffer[y * WIDTH + x] = 0x00FF0000;
        }
    }

    printf("Image rendered into memory.\n");
    printf("Pixel at (150,150): 0x%08X\n",
           framebuffer[150 * WIDTH + 150]);

    printf("Pixel at (50,50): 0x%08X\n",
           framebuffer[50 * WIDTH + 50]);

    free(framebuffer);

    return 0;
}
