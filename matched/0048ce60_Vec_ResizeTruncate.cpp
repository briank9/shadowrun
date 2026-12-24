// STATUS: MATCH
// DOES: [Core] Removes lists of text pairs from the end of an array.
// NAME: TextPairLists_Shrink_0048ce60
struct Elem16 {
  void Release();
};

struct Elem16Vec {
  Elem16* data;
  int count;
  void ResizeTruncate(int n);
};

// FUNCTION: 0048ce60
void Elem16Vec::ResizeTruncate(int n) {
  int keep = n;
  int i = n;
  if (n < count) {
    int off = n * 16;
    do {
      ((Elem16*)((char*)data + off))->Release();
      i = i + 1;
      off = off + 16;
    } while (i < count);
  }
  count = keep;
}
