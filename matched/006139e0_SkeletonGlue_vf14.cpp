// STATUS: 7.3% loop/call layout diff
// FLAGS: /O2 /Gy

struct Guard {
    void run(void* out, void* item);
};

struct World {
    char m_pad00[0x154];
    Guard* m_guard;
};

struct Item {
    void release(void* out, int flag);
};

struct SkeletonGlue {
    char m_pad00[0x20];
    unsigned char m_flag;
    char m_pad21[3];
    int m_count;
    char m_pad28[4];
    Item** m_items;

    void finish(World* w, void* arg);
    void vf14(World* w, void* arg);
};

// FUNCTION: 006139e0
void SkeletonGlue::vf14(World* w, void* arg) {
    for (int i = 0; i < m_count; ++i) {
        Item* item = m_items[i];
        if (m_flag) {
            w->m_guard->run(&w, item);
        }
        char tmp[8];
        item->release(tmp, 0);
    }
    finish(w, arg);
}
