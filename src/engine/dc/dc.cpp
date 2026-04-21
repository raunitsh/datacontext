#include "dc.h"

#include <iostream>

uint64_t
DC::CreateObj (uint64_t pParentId, int pMaxFields)
{
	uint64_t id = vIdPool.GetNewId ();

	if (id >= vMemoryStore.size())
	{
		vMemoryStore.resize (id + 100);
	}

	vMemoryStore[pParentId].uParentId = pParentId;
	vMemoryStore[pParentId].uColumns = new void* [pMaxFields] {nullptr};

	vParents[pParentId].push_back(id);

	return id;
}

void
DC::Write (uint64_t pParent, FieldId pField, void* pData)
{
	if (vMemoryStore[pParent].uParentId != pField.uParentId)
	{
		std::cout << "wrong table\n";
		return;
	}

	vMemoryStore[pParent].uColumns[pField.uMemoryOffset] = pData;
}

void *
DC::Read (uint64_t pParent, FieldId pField)
{
	if (vMemoryStore[pParent].uParentId != pField.uParentId)
	{
		std::cout << "wrong table\n";
		return nullptr;
	}

	return vMemoryStore[pParent].uColumns[pField.uMemoryOffset];
}

void
DC::Destroy(uint64_t pObj)
{
	delete[] vMemoryStore[pObj].uColumns;
	vMemoryStore[pObj].uColumns = nullptr;
	vMemoryStore[pObj].uParentId= 0;
	vIdPool.ReuseId (pObj);
}