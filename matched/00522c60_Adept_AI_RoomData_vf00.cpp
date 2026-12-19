// FUNCTION: 00522c60
extern void* g_heap_522c60;
extern void Mem_Free_522c60(void* p, void* heap);
struct Inner_522c60 {
    void ReleaseBuffers();
};
struct Base_522c60 {
    virtual ~Base_522c60();
    void ReleaseSlot();
};
struct AI_RoomData : Base_522c60 {
    int pad[2];
    Inner_522c60 m_c;
    virtual ~AI_RoomData();
};
void* operator new(unsigned int s);
void operator delete(void* p) {
    Mem_Free_522c60(p, g_heap_522c60);
}
AI_RoomData::~AI_RoomData() {
    m_c.ReleaseBuffers();
    ReleaseSlot();
}
