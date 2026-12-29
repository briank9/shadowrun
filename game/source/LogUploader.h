// Sends the log for programs to a server. Only what the files here use; the names are ours, and what most functions do is not known.
#pragma once

class LogUploader
{
public:
    virtual void Vf00();
    virtual void Vf01();
    virtual void Vf02();
    virtual void Vf03();
    virtual void Vf04();
    virtual void Vf05();
    virtual void Vf06();
    virtual void Vf07();
    virtual void Vf08();
    virtual void Vf09();
    virtual void Vf0A();
    virtual void Pause();                                              // the names of these two are guesses
    virtual void Resume();
    virtual bool Vf0D();
    virtual bool Vf0E();
    virtual bool IsSending();
};
extern LogUploader* g_logUploader;                                     // 0x01268d44

void SetUploadLimit(unsigned limit);                                   // 0x00473420  bits per second
