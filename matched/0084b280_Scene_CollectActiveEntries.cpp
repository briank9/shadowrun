// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Copies the members of a squad into a list.
// NAME: sr::srSquad::CollectMembers
#define _SECURE_SCL 0
#include <vector>

struct Entry;
struct Cache;

struct __declspec(align(8)) CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) { Reclaim(); }
    void Reclaim();
    Entry* Next();
    void ReleaseNodes();
};

struct Scene {
    char pad_0[0x8c];
    char cache[4];
    void CollectActiveEntries(std::vector<Entry*>& out);
};

// FUNCTION: 0084b280
void Scene::CollectActiveEntries(std::vector<Entry*>& out)
{
    CacheIter it((Cache*)cache);
    Entry* e = it.Next();
    while (e != 0) {
        it.ReleaseNodes();
        Entry* c = e;
        out.push_back(c);
        e = it.Next();
    }
}
