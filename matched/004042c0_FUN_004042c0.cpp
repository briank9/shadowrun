// STATUS: MATCH
// FUNCTION: 004042c0
struct Tab { int dummy; int* Get(int a, int b); };
int* Tab::Get(int a, int b) {
    return (int*)this + (b + 4 * a);
}
