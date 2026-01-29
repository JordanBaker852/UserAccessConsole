#pragma once
#include <string>
#include "AccessLevel.h"
using namespace std;

class User {
	public:
		User(string firstName, string surname, AccessLevel accessLevel);
		string printUserDetails() const;

	private:
		string _firstName;
		string _surname;
		AccessLevel _accessLevel;
};