// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Undoes the last change of a multi-line edit field, or a whole group of changes, moves the records to the redo list and tells the parents.
// NAME: XuiMultilineEdit_Undo
struct Task {
    virtual void v0(); virtual void v1();
    virtual int Process();
    Task* next;
    int type;
};
struct Queue {
    char pad[0xb4];
    Task* pending;
    Task* done;
    void Notify(int);
    int DrainPendingTasks();
};

// FUNCTION: 00b9bbbe
int Queue::DrainPendingTasks()
{
    if (!pending)
        return 0;
    int depth = 0;
    do {
        Task* task = pending;
        if (!task)
            return 0x8000ffff;
        int result = task->Process();
        if (result < 0)
            return result;
        if (task->type == 0)
            --depth;
        else if (task->type == 1)
            ++depth;
        pending = task->next;
        task->next = done;
        done = task;
    } while (depth > 0);
    Notify(13);
    return 0;
}
