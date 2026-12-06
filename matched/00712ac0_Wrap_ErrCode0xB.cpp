// STATUS: 35.0% original keeps 4 in eax and pushes it twice; ours folds the constants to immediate pushes
namespace std {
struct bad_alloc {
    static void ctor_dtor(int, int, int, int);
};
}

// FUNCTION: 0x00712ac0
void Wrap_ErrCode0xB()
{
    int four = 4;
    std::bad_alloc::ctor_dtor(four, 0xB, 0, four);
}
