// STATUS: MATCH
// FUNCTION: 00427e70
int Xui_GetControlInt(int id);
struct XuiQuery {
    int pad_0;
    int id;
    int Query(int unused, int* out);
};
int XuiQuery::Query(int unused, int* out) {
    if (Xui_GetControlInt(id) == 0) {
        *out = 1;
    }
    return 0;
}
