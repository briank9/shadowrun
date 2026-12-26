// STATUS: MATCH
// DOES: [HUD] Clears the message area with a given number.
// NAME: sr::HUDWindow::ClearMessages
struct Type { bool IsA(int); };
extern int g_type;
struct Item {
    char pad[8];
    Type* type;
    char padC[0xb0 - 12];
    int id;
    void Process();
};
struct List { int field; };
struct __declspec(align(8)) Iterator {
    List* list;
    unsigned pos;
    void Start();
    Item* Get();
    void Advance_00480d20();
};
struct Owner {
    char pad[0x5c];
    List list;
    void Iterate_ActiveList(int);
};

// FUNCTION: 0078e990
void Owner::Iterate_ActiveList(int id)
{
    Iterator it = { &list, 0 };
    it.Start();
    while (Item* item = it.Get()) {
        it.Advance_00480d20();
        if (item->type->IsA(g_type) && item->id == id) {
            item->Process();
            break;
        }
    }
}
