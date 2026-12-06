// STATUS: 35.0% original keeps 4 in eax and pushes it twice; ours folds the constants to immediate pushes
namespace std {
struct bad_alloc {
    static void ctor_dtor(int, int, int, int);
};
}

// FUNCTION: 0x00712b00
void Wrap_ErrCode8()
{
    int four = 4;
    std::bad_alloc::ctor_dtor(four, 8, 0, four);
}
