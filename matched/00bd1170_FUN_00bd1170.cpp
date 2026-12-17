// STATUS: MATCH
// FUNCTION: 00bd1170
int __stdcall Callee5345(int, int, int, int, int, int, int, int);

int __cdecl Fwd5345(int u, int a2, int a3, int a4) {
    return Callee5345(u, 0, a2, a3, 0, a4, 1, 0);
}
