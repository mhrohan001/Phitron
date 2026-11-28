# What is a Class and an Object in C++?

A **class** is a blueprint or template that defines properties (data members) and behaviors (member functions) for a group of objects.

An **object** is a specific instance created from a class. It holds actual values and can call the class's functions.

```cpp
class Student
{
public:
    string name;
    int age;

    void introduce()
    {
        cout << "My name is " << name << " and I am " << age << " years old.";
    }
};

int main()
{
    Student student1;
    student1.name = "Rohan";
    student1.age = 22;
    student1.introduce();

    return 0;
}
```

Here, `Student` is the class, while `student1` is an object of that class. Classes help organize code and model real-world entities.