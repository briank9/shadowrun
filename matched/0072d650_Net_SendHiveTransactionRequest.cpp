// STATUS: MATCH
// DOES: [Network] Asks the host to change the race of a user, while a match is connected (state 7).
extern int g_0193e588;
struct DyconetHiveTransactionRequestMessage {
    void ctor_dtor(unsigned int v);
};
extern DyconetHiveTransactionRequestMessage g_0193e520;
unsigned int __cdecl Net_CreateUserIdentifier(unsigned int a, unsigned int b);

// FUNCTION: 0072d650
void __stdcall Net_SendHiveTransactionRequest(unsigned int a, unsigned int b) {
    if (g_0193e588 == 7) {
        unsigned int r = Net_CreateUserIdentifier(a, b);
        g_0193e520.ctor_dtor(r);
    }
}
