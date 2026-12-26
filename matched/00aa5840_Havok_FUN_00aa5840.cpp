// STATUS: MATCH
// DOES: [Physics] Sets +0x28 and +0x2c of the object at +0xa8 to -1 and releases the lock at +0x0c of the object at +0xa8.
// NAME: Havok_Obj_SetValues_00aa5840
extern "C" __declspec(dllimport) void __stdcall Imp_00aa5840(void* p);
struct Inner { char pad_0[0xc]; int c; char pad_1[0x18]; int a; int b; };
struct Outer { char pad_0[0xa8]; Inner* p; void Reset(); };
// FUNCTION: 00aa5840
void Outer::Reset() {
    Inner* q = p;
    q->a = -1;
    q->b = -1;
    Imp_00aa5840(&q->c);
}
