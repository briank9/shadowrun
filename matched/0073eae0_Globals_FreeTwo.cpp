// STATUS: MATCH
// DOES: [Menus] Destroys the two global queues of menu commands and frees their memory.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap_11e86d8;

struct Queue {
    void DestroyAndDrain();
};

extern Queue* g_queue_1953f58;
extern Queue* g_queue_1953f5c;

__forceinline void FreeQueue(Queue* q) {
    if (q != 0) {
        q->DestroyAndDrain();
        Mem_FreeOrRelease(q, g_heap_11e86d8);
    }
}

// FUNCTION: 0073eae0
void Globals_FreeTwo(void) {
    FreeQueue(g_queue_1953f58);
    FreeQueue(g_queue_1953f5c);
}
