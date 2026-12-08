// STATUS: MATCH
// FUNCTION: 005557e0
struct Snapshot;

struct SnapItem {
    void Invoke(Snapshot* s);
    void Refresh(Snapshot* s);
};

struct Snapshot {
    char pad_0[0x2e0];
    SnapItem** items_2e0;
    int count_2e4;
    void vf02();
};

void Snapshot::vf02()
{
    for (int i = 0; i < count_2e4; ++i) {
        SnapItem* it = items_2e0[i];
        it->Invoke(this);
        it->Refresh(this);
    }
}
