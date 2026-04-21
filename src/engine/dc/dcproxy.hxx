template<typename SchemaClass>
DCProxy<SchemaClass>::DCProxy (DC* pDC)
	: vDC(pDC)
{
	vObjId = vDC->CreateObj(SchemaClass::PARENT_ID, SchemaClass::MAX_FIELDS);
}

template<typename SchemaClass>
DCProxy<SchemaClass>::DCProxy(DC* pDC, uint64_t pObjId)
	: vDC(pDC), vObjId(pObjId)
{}

template<typename SchemaClass>
uint64_t
DCProxy<SchemaClass>::GetObjId() const
{
	return vObjId;
}

template<typename SchemaClass>
void
DCProxy<SchemaClass>::MustSetContent(const FieldId& pField, void* pData)
{
	vDC->Write(vObjId, pField, pData);
}

template<typename SchemaClass>
template<typename T>
T* 
DCProxy<SchemaClass>::MustGetContent(const FieldId& pField)
{
	return (T*)(vDC->Read(vObjId, pField));
}