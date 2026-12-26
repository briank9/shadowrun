// STATUS: MATCH
// DOES: [Animation] Calls 00b44c80 with the address of +0x18 in the object and the value at +0x28; used by Havok::RagDoll::SetState.
void __cdecl FUN_00b44c80(void* p, int v);

struct Obj {
    char pad_0[0x18];
    int field_18;
    char pad_1[0xc];
    int field_28;
    void Thunk_SnapshotState_00b443e0();
};

// FUNCTION: 0x00b443e0
void Obj::Thunk_SnapshotState_00b443e0()
{
    FUN_00b44c80((char*)this + 0x18, this->field_28);
}
