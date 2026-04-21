#include <vector>
#include <chrono>

#define		QUARANTINE_TIMEOUT	5

struct FreeID
{
	uint64_t	uId;
	uint64_t	uFreeTimestamp;
};

class IDPool
{

public:

	uint64_t				GetNewId		();
	void					ReuseId			(uint64_t pId);

private:

	uint64_t				vNextId = 1;
	std::vector<FreeID>		vQuarantinePool;
};