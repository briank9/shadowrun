struct Pair { int a, b; };
struct Connect {
    void ParamErrorBaseCtor();
    char pad_0[0x508];
    Pair pair_508;
    Pair ParamErrorInit();
};
// FUNCTION: 00895420
Pair Connect::ParamErrorInit() {
    ParamErrorBaseCtor();
    return pair_508;
}
