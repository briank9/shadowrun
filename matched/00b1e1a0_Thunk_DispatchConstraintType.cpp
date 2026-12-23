// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Builds the solver data for one constraint in a stack buffer and passes it to the constraint data if anything was written.
// NOTE: no-code knob: one J_() on the constraint data argument, for register choice; names guessed.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern float g_maxFloat;
struct TypeEntry { char b; char pad[0x3b]; };
struct Base { char pad_0[0x1b10]; TypeEntry types[1]; };
struct Out {
    char* base;    // +0
    int pad_4[3];
    char b10; char pad_11[3];
    int pad_14[7];
    char* p30;     // +0x30
};
// 16-aligned query buffer object (frame is 0x3078 after and esp,-16; this starts at esp+8, which is 16-aligned)
struct Query {
    char* ptr;     // +0x00 write cursor
    int p3;        // +0x04
    int pad_8[2];
    int buf[(0x3038 - 0x18) / 4];   // +0x10
    float f3038;   // +0x3030
    int pad_303c[(0x3068 - 0x303c) / 4];
    int i3068;     // +0x3060
    int pad_306c[3];
};
struct Data {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Build(int a, int b, Out* o, char** q);
};
struct Constraint {
    int pad_0[3];
    Data* data;    // +0x0c
    char type;     // +0x10
    char pad_11[3];
    int a14;
    int a18;
};
void BuildJacobians(Constraint* c, Out* o, char** q, Data* d);   // 0xb18550

// FUNCTION: 00b1e1a0
void Thunk_DispatchConstraintType(Constraint* c, Out* o, int p3)
{
    __declspec(align(16)) Query q;
    q.f3038 = g_maxFloat;
    q.p3 = p3;
    q.ptr = (char*)q.buf;
    o->p30 = o->base + 0x1c2c;
    q.i3068 = 0;
    o->b10 = ((Base*)o->base)->types[c->type].b;
    BuildJacobians(c, o, &q.ptr, J_(c->data));
    if (q.ptr != (char*)q.buf)
        c->data->Build(c->a14, c->a18, o, &q.ptr);
}
