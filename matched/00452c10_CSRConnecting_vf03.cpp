// STATUS: MATCH
void Begin();
void End();
struct Base {
    void Handle(int, int, int*);
};
struct CSRConnecting : Base {
    char pad[12];
    int first, second;
    void Complete();
    int vf03(int, int, int*);
};

// FUNCTION: 00452c10
int CSRConnecting::vf03(int id, int data, int* handled) {
    Begin();
    if (id == first || id == second) {
        End();
        Complete();
        *handled = 1;
    }
    if (!*handled) Handle(id, data, handled);
    return 1;
}
