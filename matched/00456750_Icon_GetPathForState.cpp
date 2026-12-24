// STATUS: MATCH
// DOES: [Menus] Gives a row of the server list the picture for a password or a gold server.
// NAME: CXUIDedicatedServerList::OnGetItemPicture
struct Request {
    int index, state;
    int reserved[2];
    const wchar_t* path;
};
struct Entry { char reserved[0x144]; unsigned flags; };
struct Icons {
    char reserved[0x18];
    int count, capacity;
    Entry** entries;
    int GetPathForState(Request*, int*);
};

// FUNCTION: 00456750
int Icons::GetPathForState(Request* request, int* handled) {
    if (request->index >= count) {
        *handled = 0;
        return 1;
    }
    switch (request->state) {
    case 0:
        request->path = L"images\\icon_lock.png";
        break;
    case 1:
        request->path = entries[request->index]->flags & 0x20
            ? L"images\\icon_gold.png" : L"images\\icon_notgold.png";
        break;
    }
    *handled = 1;
    return 0;
}
