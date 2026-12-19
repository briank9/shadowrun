// FLAGS: /O2 /Gy /EHsc
struct Item {
    float a;
    int b;
    int c;
    float pad;
    int d;
    int e;
    float f;
    int g;
};

void AdjustHeap(Item* first, Item* mid, Item* last, Item val, int pred);

// FUNCTION: 008a2020
void PopHeap(Item* first, Item* last) {
    if (1 < last - first) {
        Item val = *(last - 1);
        AdjustHeap(first, last - 1, last - 1, val, 0);
    }
}
