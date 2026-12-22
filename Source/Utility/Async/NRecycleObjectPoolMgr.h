#ifndef RAGNAROK_SOURCE_UTILITY_ASYNC_NRECYCLEOBJECTPOOLMGR_H
#define RAGNAROK_SOURCE_UTILITY_ASYNC_NRECYCLEOBJECTPOOLMGR_H

#include "Utility/Async/NRecycleObject.h"

#include <unordered_map>
#include <string>

class NRecycleObjectPoolMgr {
public:
  NRecycleObjectPoolMgr();
  virtual ~NRecycleObjectPoolMgr();
  NRecycleObject* Acquire(std::string poolName);
  void Release(std::string poolName, NRecycleObject* object);

protected:
  /* 0004 */ bool m_enabled;
  /* 0008 */ std::unordered_map<std::string, NRecycleObjectPoolInter*> m_pools;
};

#endif
