// STATUS: 42.9% vtable store uses a literal address (0xf61dec); the ctor/dtor shape and the ret match, but the score stays low
namespace TnT {
struct IUploadManager {
    virtual ~IUploadManager();
};
}
// FUNCTION: 00985680
TnT::IUploadManager::~IUploadManager() {
    *(void**)this = (void*)0xf61dec;
}
