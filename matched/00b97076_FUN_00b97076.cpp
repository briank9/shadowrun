// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall SafeFree_Object(int p);

struct HandleHold {
    int h;              // +0
    void FreeFirst();
};

// FUNCTION: 00b97076
void HandleHold::FreeFirst()
{
    SafeFree_Object(h);
}
