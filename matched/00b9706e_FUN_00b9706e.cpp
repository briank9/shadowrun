// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the value at +0x00 of the object.
// NAME: Xui_Mem_FreeMember_00b9706e
void __stdcall SafeFree_Object(int p);

struct HandleHold {
    int h;              // +0
    void FreeFirst();
};

// FUNCTION: 00b9706e
void HandleHold::FreeFirst()
{
    SafeFree_Object(h);
}
