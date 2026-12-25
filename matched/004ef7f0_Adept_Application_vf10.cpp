// STATUS: MATCH (handler selected with ?: (null when out of range) then one call)
// NAME: Adept::Receiver::DispatchMessage
// DOES: [Core] Hands a message to the function that the class of the object names for its number.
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
    Handler h = m->idx <= s->count ? *(Handler*)(s->table + m->idx * 12 - 4) : 0;
    h(this, m);
}
