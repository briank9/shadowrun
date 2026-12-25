// STATUS: MATCH
// DOES: [Player] Takes the number of an object, or zero without one, out of the list at offset 0x85c.
// FLAGS: /O2 /Gy
struct Item { int pad; int key; };
struct KeyList { void EraseByKey(const int& key); };
struct WrapList { char pad_0[0x85c]; KeyList list; void EraseByKeyField(int unused, Item* p); };
// FUNCTION: 00943850
void WrapList::EraseByKeyField(int unused, Item* p)
{
    list.EraseByKey(p ? p->key : 0);
}
