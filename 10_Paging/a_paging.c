#include <stdio.h>

int main(void) {
    int page_size = 256;
    int page_table[] = {5, 10, 3, 7};
    int logical_address = 660;

    int page = logical_address / page_size;
    int offset = logical_address % page_size;
    int frame = page_table[page];
    int physical = frame * page_size + offset;

    printf("Page number: %d\n", page);
    printf("Offset: %d\n", offset);
    printf("Frame number: %d\n", frame);
    printf("Physical address: %d\n", physical);

    return 0;
}
