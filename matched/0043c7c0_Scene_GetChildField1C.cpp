// STATUS: MATCH
// DOES: [Menus] Returns the text of one match type of a map for the list.
// NAME: CPublicMatch_Preferences::GetGameTypeText
struct Node2 {
  int pad_0;
  int* arr;
};
struct MapHolder {
  Node2* FindOrInsert(int* key);
};
struct Scene {
  char pad_0[0x20c];
  MapHolder map;
  char pad_20d[0x21c - 0x20d];
  int* f21c;
  char pad_220[0x280 - 0x220];
  char flag280;
  int GetChildField1C(int a, int b);
};

// FUNCTION: 0043c7c0
int Scene::GetChildField1C(int a, int b) {
  if (flag280 == 0) {
    return 0;
  }
  int* ap = f21c + a;
  Node2* n = map.FindOrInsert(ap);
  int* arr = n->arr;
  int idx = arr[b];
  int* obj = *(int**)((char*)this + 0x58 + idx * 4);
  return *(int*)((char*)obj + 0x1c);
}
