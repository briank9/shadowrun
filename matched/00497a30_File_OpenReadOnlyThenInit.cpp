// STATUS: MATCH
struct FileObj {
    void File_OpenWithReadOnlyPrompt(int a, int b, int c, int d, int e, int f);
    void Stream_InitBuffer(int a);
    void File_OpenReadOnlyThenInit(int p1, int p2, int p3, int p4, int p5, int p6, int p7);
};

// FUNCTION: 00497a30
void FileObj::File_OpenReadOnlyThenInit(int param_1, int param_2, int param_3, int param_4,
                                        int param_5, int param_6, int param_7)
{
    File_OpenWithReadOnlyPrompt(param_1, param_2, param_3, param_4, param_5, param_6);
    Stream_InitBuffer(param_7);
}
