// STATUS: MATCH
// DOES: [Network] Passes a text with its further arguments to the output of the network library.
// NAME: Netlib_LogFormat
struct VO { virtual int s0(); virtual int s1(int a, int* b); };
extern VO* g_unlisted4781_obj;
// FUNCTION: 00bd7f30
int __cdecl FUN_00bd7f30(int a, int b) {
    return g_unlisted4781_obj->s1(a, &b);
}
