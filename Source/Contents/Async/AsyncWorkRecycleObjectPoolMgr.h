#ifndef RAGNAROK_SOURCE_CONTENTS_ASYNC_ASYNCWORKRECYCLEOBJECTPOOLMGR_H
#define RAGNAROK_SOURCE_CONTENTS_ASYNC_ASYNCWORKRECYCLEOBJECTPOOLMGR_H

#include "Utility/Async/NRecycleObjectPoolMgr.h"

class CAsyncWorkRecycleObjectPoolMgr : public NRecycleObjectPoolMgr {
public:
  CAsyncWorkRecycleObjectPoolMgr();
  ~CAsyncWorkRecycleObjectPoolMgr() override;
  // INLINED
  bool Ready() const {
    return this->m_registered;
  }

private:
  bool RegisterPools();
  void DeletePools();
  /* 002C */ bool m_registered;
};

#endif
