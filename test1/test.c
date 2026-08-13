#include <stdio.h>
#include <string.h>
struct part{
    int number;
    char name[25];
    int on_hand;
}part1, part2;
void print_part(struct part p);
struct part build_part(int number, const char *name, int on_hand);
int main(void) {
    part1 = build_part(1, "Bolt", 100);
    part2 = build_part(2, "Nut", 200);
    print_part(part1);
    print_part(part2);
    return 0;
}

void print_part(struct part p) {
    printf("Part Number: %d\n", p.number);
    printf("Part Name: %s\n", p.name);
    printf("Quantity on Hand: %d\n", p.on_hand);
}
struct part build_part(int number, const char *name, int on_hand)
{
    struct part p;
    p.number = number;
    strcpy(p.name, name);
    p.on_hand = on_hand;
    return p;
}
