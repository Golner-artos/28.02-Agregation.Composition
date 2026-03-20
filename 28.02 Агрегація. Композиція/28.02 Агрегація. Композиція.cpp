#include "Group.h"
#include "House.h"

int main() {
	// Задание 1
    Student s1("Alex", 20, 4.5);
    Student s2("Bob", 21, 3.8);
    Student s3("Kate", 19, 4.9);

    Group g("CS-101");

    g.Add(&s1);
    g.Add(&s2);
    g.Add(&s3);

    g.Show();
	// Задание 2
    House h("Kyiv, Main St 1", 2);

    h.AddRoom("Bedroom", 20);
    h.AddRoom("Kitchen", 15);
    h.AddRoom("Living room", 30);

    h.Show();
	return 0;
}