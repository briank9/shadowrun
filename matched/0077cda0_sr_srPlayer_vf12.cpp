// STATUS: MATCH
// DOES: [Network] Tells the server what was in the three quick slots of a player before they were emptied.
struct Player;
struct Receiver {
    void Submit(Player *, int, int, int, int);
};
extern Receiver *receiver;
struct Triple { int x, y, z, padding; };
struct Player {
    char pad[0x368];
    Triple slots[3];
    void vf12();
};

// FUNCTION: 0077cda0
void Player::vf12() {
    receiver->Submit(this, 0, slots[0].x, slots[0].y, slots[0].z);
    receiver->Submit(this, 1, slots[1].x, slots[1].y, slots[1].z);
    receiver->Submit(this, 2, slots[2].x, slots[2].y, slots[2].z);
}
