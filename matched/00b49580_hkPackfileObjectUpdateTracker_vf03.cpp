// FUNCTION: 0x00b49580
// NAME: hkPackfileObjectUpdateTracker::vf03
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Triple { int a, b, c; };
struct Arr12 {
    Triple* m_data;
    int m_size;
    int m_cap;
    void push(int a, int b, int c) {
        if (m_size == (m_cap & 0x3fffffff)) {
            ((void (__cdecl*)(Arr12*, int))0x00a4dc60)(this, 0xc);
        }
        Triple& t = m_data[m_size];
        t.a = a;
        t.b = b;
        t.c = c;
        m_size++;
    }
};
struct TrackerData {
    char pad[0x24];
    Arr12 m_arr;
};
struct hkPackfileObjectUpdateTracker {
    void* vtbl;
    int m4;
    TrackerData* m_data;
    void vf03(int a, int b, int c);
};
void hkPackfileObjectUpdateTracker::vf03(int a, int b, int c) {
    m_data->m_arr.push(a, b, c);
}
