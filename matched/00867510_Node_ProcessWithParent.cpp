// STATUS: MATCH
// NAME: NavNode_CopyLinks
// DOES: [AI] Copies the list of linked neighbours of a map node into the given list (used by the search for reachable places).
// NOTE: the pushed reload of [esp+10h] is an empty iterator tag passed by value (std::list::assign), not the parameter.
// FLAGS: /O2 /Gy
struct LinkNode { LinkNode* next; };
struct LinkForwardTag { LinkForwardTag() {} };
struct LinkIter { LinkNode* n; LinkIter(LinkNode* p) : n(p) {} };
struct LinkList {
    int alloc;
    LinkNode* head;
    LinkIter Begin() { return head->next; }
    void Clear();                                                                       // 0x866430
    void InsertRange(LinkIter where, LinkIter first, LinkIter last, LinkForwardTag tag);  // 0x866f00
    void Insert(LinkIter where, LinkIter first, LinkIter last) { InsertRange(where, first, last, LinkForwardTag()); }
};
struct NavNode { char pad_0[0xd8]; LinkList links; void CopyLinks(LinkList* out); };
// FUNCTION: 00867510
void NavNode::CopyLinks(LinkList* out) {
    LinkIter last(links.head);
    LinkIter first(links.head->next);
    out->Clear();
    out->Insert(out->Begin(), first, last);
}
