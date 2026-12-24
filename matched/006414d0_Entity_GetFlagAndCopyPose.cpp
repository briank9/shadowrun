// STATUS: MATCH
// DOES: [Network] Returns the LIVE user noted in the session of a connection and whether there is one.
// NAME: Netlib::DyconetConnection::GetSessionUser
struct Pose {
    int a, b;
    Pose& operator=(const Pose& r) { a = r.a; b = r.b; return *this; }
};
struct State { int unused; bool dirty; int pad[16]; };
struct Frame : State, Pose {};
struct Data { int pad[2]; Frame frame; bool value, enabled; };
struct Entity {
    char pad[0xa94]; Data* data;
    bool Copy(Frame* out, bool* flag);
};
// FUNCTION: 006414d0
bool Entity::Copy(Frame* out, bool* flag) {
    bool result = false;
    if (data) {
        result = data->enabled;
        if (out) {
            Frame* frame = &data->frame;
            const Pose* src = frame;
            static_cast<Pose&>(*out) = *src;
            out->dirty = false;
        }
        if (flag) *flag = data->value;
    }
    return result;
}
