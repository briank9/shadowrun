// STATUS: 50.0% dispatch through table entry; compiler hoists push esi above the branch, null-call block layout/register (edx vs eax) differs
struct Msg {
    int pad0;
    int idx;
};
typedef void (__thiscall *Handler)(void* self, Msg* m);
struct Sub {
    int pad0[9];
    int count;
    char* table;
};
struct Application {
    int pad0[2];
    Sub* sub;
    void vf10(Msg* m);
};
// FUNCTION: 004ef7f0
void Application::vf10(Msg* m) {
    Sub* s = sub;
    if (m->idx <= s->count) {
        Handler h = *(Handler*)(s->table + m->idx * 12 - 4);
        h(this, m);
        return;
    }
    Handler h0 = 0;
    h0(this, m);
}
