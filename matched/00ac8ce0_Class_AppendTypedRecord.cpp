// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Keeps an order for the world for later, with references to the objects it needs; guarded by a critical section.
// NAME: hkWorldOperationQueue_queueOperation
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern unsigned long g_hkThreadMemoryTls;
void hkMemCpy(void*, const void*, int);

struct hkCriticalSection {
    char pad_0[0xc];
    char m_section[0x1c];
    int m_owner, m_thread;
    void enter();
    void leave() {
        m_owner = -1; m_thread = -1;
        LeaveCriticalSection(&m_section);
    }
};
struct hkThreadMemory {
    struct Node { Node* next; };
    struct Bucket { Node* head; int count; };
    char pad_0[0x38];
    Bucket buckets[25];
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    Node* allocateFromSystem(int);
    void* allocateChunk(int nbytes, int cls);
    __forceinline void* allocateSmall(int bucket) {
        Bucket& b = buckets[bucket];
        Node* n = b.head;
        if (n) {
            --b.count;
            b.head = n->next;
            return n;
        }
        return allocateFromSystem(bucket);
    }
};
struct hkReferencedObject {
    virtual void destroy(int);
    unsigned short size;
    short references;
    __forceinline void addReference() { if (size) ++references; }
    void removeReference_00ac8c60();
};
struct hkAabb {
    unsigned data[8];
    __forceinline hkAabb(const hkAabb& a) { for (int i = 0; i < 8; ++i) data[i] = a.data[i]; }
    __forceinline void* operator new(unsigned int) { return hkThreadMemory::getInstance().allocateSmall(3); }
};
struct hkWorldOperation {
    union {
        unsigned words[5];
        struct {
            union { unsigned typeAndFlags; unsigned char type; };
            union { hkReferencedObject* object; hkReferencedObject** objects; };
            union { hkReferencedObject* other; unsigned short count; unsigned countAndFlags; hkAabb* bounds; };
            int data[2];
        };
    };
    __forceinline void copyBatch(const hkWorldOperation& src) {
        int n = (unsigned short)countAndFlags;
        objects = (hkReferencedObject**)hkThreadMemory::getInstance().allocateChunk(n * 4, 4);
        hkMemCpy(objects, src.objects, src.count * 4);
        hkReferencedObject** p = objects;
        hkReferencedObject** end = p + count;
        for (; p < end; ++p) (*p)->addReference();
    }
};
struct hkArrayUtil { static void _reserveMore(void*, int); };
template<class T> struct hkArray {
    T* data;
    int size;
    int capacityAndFlags;
    __forceinline void reserveOne() {
        if (size == (capacityAndFlags & 0x3fffffff))
            hkArrayUtil::_reserveMore(this, sizeof(T));
    }
    __forceinline T& expandOne() {
        reserveOne();
        return data[size++];
    }
    __forceinline void pushBack(const T& item) {
        reserveOne();
        data[size] = item;
        ++size;
    }
};
struct hkWorld { char pad_0[0x7c]; int m_pendingOperationsCount; };
struct hkPendingOperations {
    hkArray<hkWorldOperation> pending;
    hkWorld* world;
    hkArray<hkWorldOperation> deferred;
    bool defer;
    hkCriticalSection lock;
    void queueOperation(const hkWorldOperation& src);
};

// FUNCTION: 00ac8ce0
void hkPendingOperations::queueOperation(const hkWorldOperation& src)
{
    hkCriticalSection* section = &lock;
    section->enter();
    hkWorldOperation& op = pending.expandOne();
    ++world->m_pendingOperationsCount;
    for (int i = 0; i < 5; ++i) op.words[i] = src.words[i];
    // Keep each operation distinct so the compiler emits the full jump table.
    switch (op.type) {
    case 1: op.object->addReference(); break;
    case 2: op.object->addReference(); break;
    case 3: op.object->addReference(); break;
    case 4: op.object->addReference(); break;
    case 5:
        op.object->addReference();
        op.other->addReference();
        break;
    case 6: op.copyBatch(src); break;
    case 7: op.copyBatch(src); break;
    case 8: op.object->addReference(); break;
    case 9: op.object->addReference(); break;
    case 10: op.object->addReference(); break;
    case 11: op.object->addReference(); break;
    case 12:
        op.object->addReference();
        op.other->addReference();
        if (defer) {
            deferred.pushBack(op);
            --pending.size;
        }
        break;
    case 13: op.object->addReference(); break;
    case 14: op.object->addReference(); break;
    case 15: op.copyBatch(src); break;
    case 16: op.copyBatch(src); break;
    case 17:
        op.object->addReference();
        op.bounds = new hkAabb(*src.bounds);
        break;
    case 18: op.object->addReference(); break;
    case 19: op.object->addReference(); break;
    case 21: op.object->addReference(); break;
    case 22: op.copyBatch(src); break;
    case 23: op.object->addReference(); break;
    case 24: op.object->addReference(); break;
    case 25: op.object->addReference(); break;
    case 26: op.object->addReference(); break;
    case 27: op.object->addReference(); break;
    case 28: op.object->addReference(); break;
    case 29:
        op.object->addReference();
        --pending.size;
        --world->m_pendingOperationsCount;
        break;
    case 30:
        op.object->removeReference_00ac8c60();
        --pending.size;
        --world->m_pendingOperationsCount;
        break;
    case 32: op.object->addReference(); break;
    case 33: op.object->addReference(); break;
    case 34: op.object->addReference(); break;
    }
    section->leave();
}
