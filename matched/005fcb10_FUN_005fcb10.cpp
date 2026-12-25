// STATUS: MATCH
// DOES: [Files] Writes a block of the AI map to a binary file.

struct Piece {
    void Step(int a);
    void Step2(int a);
    void Step3(int a);
};

struct Host {
    char pad_0[0x28];
    // FUNCTION: 005fcb10
    void Run(int arg);
};

void Host::Run(int arg)
{
    ((Piece*)this)->Step(arg);
    ((Piece*)((char*)this + 2))->Step(arg);
    ((Piece*)((char*)this + 8))->Step2(arg);
    ((Piece*)((char*)this + 0x28))->Step3(arg);
    ((Piece*)((char*)this + 4))->Step(arg);
    ((Piece*)((char*)this + 6))->Step(arg);
}
