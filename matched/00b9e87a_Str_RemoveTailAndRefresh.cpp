// FUNCTION: 00b9e87a
// FLAGS: /O1 /Gy /GS-
struct Sub {
    void Remove(int pos, int len);
};
struct Owner {
    int f0;
    Sub sub;
    void Refresh();
    void Update(int pos, int flag);
};
struct Cmd {
    int pad[3];
    Owner* owner;
    int pos;
    int len;
    int RemoveTail();
};
int Cmd::RemoveTail() {
    owner->sub.Remove(pos, len);
    owner->Refresh();
    owner->Update(pos, 0);
    return 0;
}
