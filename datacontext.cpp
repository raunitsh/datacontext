// datacontext.cpp : Defines the entry point for the application.
//

#include <iostream>

#include "src/engine/dc/dcproxy.h"
#include "src/gen/genSchema.h"

using namespace std;

int 
main ()
{
	DC dc;

	DCProxy<GlobalSchema::User> user (&dc);

	string name = "raunit";
	int age = 21;
	int role = 2;

	user.MustSetContent (GlobalSchema::User::Name, &name);
	user.MustSetContent (GlobalSchema::User::Age, &age);
	user.MustSetContent (GlobalSchema::User::RoleId, &role);

	std::cout << "User 1 ID: " << user.GetObjId() << "\n";
	std::cout << "User 1 Name: " << *user.MustGetContent<std::string> (GlobalSchema::User::Name) << "\n";
}
