#pragma once

#include "dc.h"

template <typename SchemaClass>
class DCProxy
{

public:
	
				DCProxy			(DC* pDC);
				DCProxy			(DC* pDC, uint64_t pObjId);

	uint64_t	GetObjId		()	const;

	void		MustSetContent	(const FieldId& pField, void* pData);

	template<typename T>
	T*			MustGetContent	(const FieldId& pField);

private:
	DC*			vDC;
	uint64_t	vObjId;
};

#include "dcproxy.hxx"
