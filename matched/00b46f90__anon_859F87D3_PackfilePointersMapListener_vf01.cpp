// STATUS: MATCH
// DOES: [Files] For converting older Havok files: notes all pointers of an object and brings the classes it points to up to date.
// NAME: PackfilePointersMapListener_vf01
struct hkBool { char m_bool; };

struct Entry { int* obj; void* ptr; };
struct EntryArray { Entry* data; int size; };

struct Tracker { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void Track(int v, int* obj); };
struct HashTab { void* FindValue(int key, int def); };
struct TrackerHolder { char pad[0x28]; HashTab tab; };
struct Fixer { virtual void s0(); virtual void s1(); virtual void s2(); virtual void* Fix(void* p); };
struct Loaded { hkBool IsDirty(); };

void Havok_LoadVersioned(void* p, int a, int b, int c);

struct Listener {
    virtual void s0();
    virtual int OnPointers(int a, int b, EntryArray& arr);
    Tracker* m_tracker;
    Fixer* m_fixer;
    int m_c;
    int m_10;
    int m_14;
};

// FUNCTION: 00b46f90
int Listener::OnPointers(int a, int b, EntryArray& arr)
{
    for (int i = 0; i < arr.size; ) {
        Entry& e = arr.data[i];
        int v = *e.obj;
        m_tracker->Track(v, e.obj);
        if (v != 0) {
            Havok_LoadVersioned(e.ptr, m_c, m_10, m_14);
            if (((Loaded*)e.ptr)->IsDirty().m_bool) {
                HashTab* t = &((TrackerHolder*)m_tracker)->tab;
                void* k = t->FindValue(v, 0);
                void* p = m_fixer->Fix(k);
                e.ptr = p;
                Havok_LoadVersioned(p, m_c, m_10, m_14);
            }
            i++;
        } else {
            arr.size--;
            for (int j = i; j < arr.size; j++) {
                arr.data[j] = arr.data[j + 1];
            }
        }
    }
    return 0;
}
