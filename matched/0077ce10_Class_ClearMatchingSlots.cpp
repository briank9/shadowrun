// STATUS: MATCH
// DOES: [Player] Removes a tech item from the quick slot that holds it and tells the server.
struct Owner;
struct Manager {
    void Net_SendControlMapping(Owner*, int, int, int, int);
};
extern Manager* g_manager;
struct Slot { int id, a, b, c; };
struct Owner {
    char pad[0x338];
    Slot slots[3];
    void Class_ClearMatchingSlots(int);
};

// FUNCTION: 0077ce10
void Owner::Class_ClearMatchingSlots(int id)
{
    if (slots[0].id == id)
        g_manager->Net_SendControlMapping(this, 0, -1, -1, -1);
    if (slots[1].id == id)
        g_manager->Net_SendControlMapping(this, 1, -1, -1, -1);
    if (slots[2].id == id)
        g_manager->Net_SendControlMapping(this, 2, -1, -1, -1);
}
