// STATUS: MATCH
namespace TnT {
struct IUploadManager {
  virtual ~IUploadManager();
};
struct CriticalSection {
  ~CriticalSection();
};
struct LspUploadManager : IUploadManager {
  char pad[0xbc - 4];
  CriticalSection lock;
  virtual ~LspUploadManager();
};

// FUNCTION: 009853d0
LspUploadManager::~LspUploadManager() {}
}
