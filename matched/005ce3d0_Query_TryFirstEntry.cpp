// STATUS: MATCH
// DOES: [Game logic] Returns the character of the first player in the game.
// NAME: Players_GetFirstCharacter
// Query_TryFirstEntry: builds a local handle pool (list of handles), fills it with the filtered entries and returns
// the first live one (or 0).
struct HandleObj;
struct Node;

struct Pool {
  int alnod;
  Node* head;          // +4
  int size;            // +8
  Pool* nextFree;      // +0xc
  Node* Buynode();
  Pool() : head(Buynode()), size(0), nextFree((Pool*)-1) {}
  ~Pool();
  int ReleaseInactiveNodes();
  HandleObj* GetNthValidEntry(int n);
};

void List_CollectFiltered(Pool* out, int a, int b);

// FUNCTION: 005ce3d0
HandleObj* Query_TryFirstEntry() {
  Pool p;
  List_CollectFiltered(&p, 0, 0);
  if (p.ReleaseInactiveNodes() == 0) return 0;
  return p.GetNthValidEntry(0);
}
