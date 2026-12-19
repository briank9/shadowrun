// FUNCTION: 005c63c0
// FLAGS: /O2 /Gy /EHsc
struct Target {
    bool CheckDist(void* p, float d);
};
struct Ai {
    Target* GetActiveTarget();
    bool CheckActiveTargetDist(void* p);
};
bool Ai::CheckActiveTargetDist(void* p) {
    Target* t = GetActiveTarget();
    if (t) {
        return t->CheckDist(p, 0.0f);
    }
    return true;
}
