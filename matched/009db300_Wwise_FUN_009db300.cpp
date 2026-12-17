// STATUS: MATCH
// FUNCTION: 009db300
struct Wwise_Q9db300 {
    char pad_0[0xb4];
    int f_b4;
    int f_b8;
    int Wwise_FUN_009db300(int* out);
};

int Wwise_Q9db300::Wwise_FUN_009db300(int* out)
{
    *out = f_b8;
    return f_b4;
}
