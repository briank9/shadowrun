// STATUS: 35.0% original keeps 4 in eax and pushes it twice; ours folds the constants to immediate pushes
namespace std {
struct bad_alloc {
    static void ctor_dtor(int, int, int, int);
};
}

// FUNCTION: 0x00712aa0
void Wrap_ErrCode5()
{
    int four = 4;
    std::bad_alloc::ctor_dtor(four, 5, 0, four);
}
