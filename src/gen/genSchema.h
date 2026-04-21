#pragma once

struct FieldId
{
	int uParentId;
	int uMemoryOffset;
};

class GlobalSchema
{

public:

	class User 
	{
		public:

		static	constexpr	int			PARENT_ID = 1;
		static	constexpr	int			MAX_FIELDS = 3;

		static	constexpr	FieldId		Name = { 1, 0 };
		static	constexpr	FieldId		Age = { 1, 1 };
		static	constexpr	FieldId		RoleId = { 1, 2 };
	};
};
