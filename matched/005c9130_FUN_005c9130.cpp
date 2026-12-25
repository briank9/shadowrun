// STATUS: MATCH
// DOES: [AI] Stores the given value at offset 0 of the object, enters the critical section at the argument plus 0xc and copies the first 32-bit value of the object behind the pointer at offset 4 of the given record to offset 4 of the object.
struct Node { void* first; };
struct SrcRec { int a; Node* link; int b; int cs; };

extern "C" __declspec(dllimport) void __stdcall ImpInitCs(void* p);

struct Wrap {
    SrcRec* s;
    void* v;
    void Init(SrcRec* p);
};

// FUNCTION: 005c9130
void Wrap::Init(SrcRec* p)
{
    s = p;
    ImpInitCs(&p->cs);
    v = p->link->first;
}
