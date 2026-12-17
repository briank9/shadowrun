// STATUS: MATCH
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
