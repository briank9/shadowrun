// STATUS: MATCH
// DOES: [Player] Removes a spell from the quick slot that holds it and tells the server.
struct Owner;
struct Manager {
    void Net_SendControlMapping(Owner*, int, int, int, int);
};
extern Manager* g_manager;
struct Slot { int id, handle, b, c; };
struct Owner {
    char pad[0x338];
    Slot slots[3];
    void Slot_ReleaseMatching(int);
};

// FUNCTION: 0077cec0
void Owner::Slot_ReleaseMatching(int id)
{
    if (slots[0].handle == id)
        g_manager->Net_SendControlMapping(this, 0, -1, -1, -1);
    if (slots[1].handle == id)
        g_manager->Net_SendControlMapping(this, 1, -1, -1, -1);
    if (slots[2].handle == id)
        g_manager->Net_SendControlMapping(this, 2, -1, -1, -1);
}
