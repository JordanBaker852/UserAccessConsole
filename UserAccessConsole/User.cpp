#include "User.h";

User::User(string firstName, string surname, AccessLevel accessLevel)
{
	_firstName = firstName;
	_surname = surname;
	_accessLevel = accessLevel;
}

string getUserAccessLevel(AccessLevel accessLevel)
{
	switch (accessLevel)
	{
		case USER:
			return "USER";
		case AMDINISTRATOR:
			return "ADMINISTRATOR";
		case VISITOR:
			return "VISITOR";
		default:
			return "UNKNOWN";
	};
}

string User::printUserDetails() const
{
	string accessLevelString = getUserAccessLevel(_accessLevel);

	return "Name: " + _firstName + " " + _surname + ", Access Level: " + accessLevelString;
}