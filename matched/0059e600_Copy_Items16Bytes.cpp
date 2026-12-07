// STATUS: 63.3% register order of the copy (original keeps dst in eax and src in ecx)
// FLAGS: /O2 /Gy
struct Item {
  int a;
  int b;
  float c;
  int pad;
};

// FUNCTION: 0059e600
void Copy_Items16Bytes(Item* first, Item* last, Item* dst) {
  while (first != last) {
    if (dst) {
      dst->a = first->a;
      dst->b = first->b;
      dst->c = first->c;
    }
    ++first;
    ++dst;
  }
}
