#include "idpool.h"

uint64_t
IDPool::GetNewId()
{
	uint64_t now = std::chrono::system_clock::now().time_since_epoch().count();

	if (!vQuarantinePool.empty() && (now - vQuarantinePool.front().uFreeTimestamp > QUARANTINE_TIMEOUT))
	{
		uint64_t id = vQuarantinePool.front().uId;
		vQuarantinePool.erase(vQuarantinePool.begin());

		return id;
	}

	return vNextId++;
}

void
IDPool::ReuseId(uint64_t pId)
{
	uint64_t now = std::chrono::system_clock::now().time_since_epoch().count();

	vQuarantinePool.push_back({pId, now});
}