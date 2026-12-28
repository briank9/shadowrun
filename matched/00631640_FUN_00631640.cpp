// STATUS: MATCH
// DOES: [Network] Returns whether the counter at 0x127a030 is greater than zero; probably how often the network library was started.
// NAME: NetworkManager_IsStarted_00631640
extern unsigned int g_127a030;
// FUNCTION: 00631640
int __cdecl FUN_00631640() {
    return 0 < g_127a030;
}
