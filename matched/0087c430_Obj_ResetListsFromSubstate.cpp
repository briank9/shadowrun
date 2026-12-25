// FUNCTION: 0087c430 ?ResetListsFromSubstate@ObjC@@QAEXPAV?$list@UElem@@V?$allocator@UElem@@@std@@@std@@@Z
// STATUS: MATCH
// DOES: [Magic] Fills a list with the entries of the list at offset 0xe8; empties it first.

#define _SECURE_SCL 0
#include <list>

struct Elem {
    int a;
    Elem(const Elem&);
    ~Elem();
};

struct ObjC {
    char pad_0[0xe4];
    std::list<Elem> field_e4;
    void ResetListsFromSubstate(std::list<Elem>* p);
};

void ObjC::ResetListsFromSubstate(std::list<Elem>* p) {
    p->clear();
    p->assign(field_e4.begin(), field_e4.end());
}
