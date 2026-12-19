// STATUS: 5.0% operator new[] / delete[] heap param and loop scheduling
// FUNCTION: 007b8ec0
// NAME: Vector_ResizeNested8Byte

extern "C" void __stdcall Mem_Free(void* p, void* heap);
extern void* g_heap;      // 0x011e86d8
extern char g_heapObj;    // 0x011e86e0

void* operator new[](unsigned int size, void* heap);
void operator delete[](void* p, void* heap);

struct Elem {
    int m_val;
    Elem();
};

struct Inner {
    Elem* m_data;
    int m_size;

    Inner();
    ~Inner();

    void operator=(const Inner& other) {
        if (this != &other) {
            if (other.m_size <= 0) {
                if (m_data) {
                    Mem_Free(m_data, g_heap);
                    m_size = 0;
                    m_data = 0;
                }
            } else {
                if (other.m_size != m_size) {
                    if (m_data) {
                        Mem_Free(m_data, g_heap);
                    }
                    m_size = other.m_size;
                    m_data = new (&g_heapObj) Elem[other.m_size];
                }
                for (int i = 0; i < m_size; ++i) {
                    m_data[i].m_val = other.m_data[i].m_val;
                }
            }
        }
    }
};

struct Outer {
    Inner* m_data;
    int m_size;

    void Resize(int newSize);
};

void Outer::Resize(int newSize) {
    if (newSize == m_size) {
        return;
    }
    if (newSize <= 0) {
        if (m_data) {
            delete[] m_data;
        }
        m_data = 0;
        m_size = newSize;
        return;
    }
    Inner* newData = new (&g_heapObj) Inner[newSize];
    if (m_data) {
        int n = (newSize < m_size) ? newSize : m_size;
        while (n != 0) {
            n--;
            newData[n] = m_data[n];
        }
        delete[] m_data;
    }
    m_size = newSize;
    m_data = newData;
}
