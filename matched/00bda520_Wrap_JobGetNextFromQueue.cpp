// FUNCTION: 00bda520
struct Queue {
    int Inner(int a, int z1, int b, int z2, int c);
    int GetNext(int a, int b, int c);
};
int Queue::GetNext(int a, int b, int c) {
    return Inner(a, 0, b, 0, c);
}
