// STATUS: MATCH
// DOES: [Game logic] Notes the places of all characters that a script checks against an area.
// NAME: gaia::Condition_IsWithin::NoteCharacters
#define _SECURE_SCL 0
#include <xutility>
struct Cache; struct Target;
struct Vec3 { float x, y, z; };
struct Bounds { char pad[0x24]; Vec3 c; };
struct ListNode { ListNode* next; ListNode* prev; unsigned h; };
struct HList {
    int alloc;
    ListNode* head;
    int size;
    int fc;
    HList() { head = _Buynode(); size = 0; fc = -1; }
    ~HList();                                                            // 0x480fc0
    ListNode* _Buynode();                                                // 0x46c750
    int Count();                                                         // 0x4808c0
};
struct CacheIter {
    Cache* cache;
    int pos;
    void Reset();          // 0x480c70
    Target* Next();        // 0x480de0
    void Release();        // 0x480d20
};
struct Entry { Vec3 p; int id; Entry(const Vec3& v, const int& i) { p.x = v.x; p.y = v.y; p.z = v.z; id = i; } };
namespace std { template<> Entry* _Copy_opt<Entry*, Entry*, random_access_iterator_tag>(Entry*, Entry*, Entry*, random_access_iterator_tag, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag); }
struct EVec {
    int alloc;
    Entry* first;
    Entry* last;
    Entry* end;
    void reserve(unsigned n);          // 0x5b14e0
    void push_back(const Entry& e);    // 0x5b1be0
    Entry* erase(Entry* f, Entry* l) { if (f != l) { Entry* p = stdext::unchecked_copy(l, last, f); last = p; } return f; }
    void clear() { erase(first, last); }
};
struct Ent {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
    virtual void v70(); virtual void v71(); virtual void v72();
    virtual Bounds* GetBounds();   // 0x1cc
    int id;
};
struct Scene {
    char pad[0xa0];
    EVec vec;      // 0xa0
    void Collect(HList* l);   // 0x5b2810
    void UpdateEntityBounds();
};
// FUNCTION: 005b1d50
void Scene::UpdateEntityBounds()
{
    HList l;
    __declspec(align(8)) CacheIter it;
    Collect(&l);
    vec.clear();
    if (l.Count() == 0) return;
    {
        vec.reserve(l.Count());
        it.cache = (Cache*)&l; it.pos = 0;
        it.Reset();
        for (Ent* e = (Ent*)it.Next(); e != 0; e = (Ent*)it.Next()) {
            it.Release();
            Bounds* b = e->GetBounds();
            vec.push_back(Entry(b->c, e->id));
        }
    }
}
