// STATUS: 9.6% (from twin 005557e0)
// FUNCTION: 006139e0
struct SkeletonGlue;

struct SnapItem {
    void Invoke(SkeletonGlue* s);
    void Refresh(SkeletonGlue* s);
};

struct SkeletonGlue {
    char pad_0[0x2e0];
    SnapItem** items_2e0;
    int count_2e4;
    void vf14();
};

void SkeletonGlue::vf14()
{
    for (int i = 0; i < count_2e4; ++i) {
        SnapItem* it = items_2e0[i];
        it->Invoke(this);
        it->Refresh(this);
    }
}
