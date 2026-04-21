#pragma once

#include "../idpool/idpool.h"
#include "../../gen/genSchema.h"

#include <unordered_map>

struct DCElem
{
	int		uParentId;
	void**	uColumns;
};

class DC
{

public:

	uint64_t		CreateObj		(uint64_t pParentId, int pMaxFields);
	void			Write			(uint64_t pParent, FieldId pField, void* pData);
	void*			Read			(uint64_t pParent, FieldId pField);
	void			Destroy			(uint64_t pObj);

private:

	IDPool											vIdPool;
	std::vector<DCElem>								vMemoryStore;
	std::unordered_map<int, std::vector<uint64_t>>	vParents;
};