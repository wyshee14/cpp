# CPP00
Introduction to C++
- Class and Object
- Public and private member function
- Constructor and destructor
- Static and non-static variable/member functions

# CPP01
- Memory allocation: new & delete
- Pointer and reference
- Filestream
- Pointer to member function
- Switch statement

# CPP02
## Orthodox Canonical Form
- Default constructor: used to initialize objects with default values
- Copy constructor: Used to initialize a new object as a copy of an existing object, passing an object by value or duplicate an object
- Assignment operator: used to assign the value of one object to another existing object (handle deep copy and self assignment)
- Destructor: used to delete an object when out of scope

## Polymorphism
- many forms
### Compile time polymorphism
- Function overloading : same function name which have different parameter type
- Operator overloading : operator works different on how we defined it to be
### Run time polymorphism
- virtual function is a member function in the base class that can be overridden in derived classes
- without `virtual`: base function runs, even if the object is from child class
- with `virtual`: the child version runs

# CPP03
## Inheritance
- Derived class (child) - class that inherits from another class
- Base class (parent) - class being inherited from
### Inheritance Access
For example, `class Car: public Vehicle`
#### Access specifiers
1. `public`: members are accessible from outside the class
2. `private`: members cannot be accessed from outside the class
3. `protected`: members can be accessed in inheritance class, but cannot be accessed from outside the class
#### After inheritance
1. `public`: public and protected remains the same as in base class
2. `protected`: protected and public attritubes becomes protected (accessible only in derived class)
3. `private`: protected and public attributes become private (not accessible in derived class)

# CPP04
## Runtime polymorphism
- use `virtual` in base class to create chaining process, let compiler know which is the base class
- Let derived class override that member function
- Does not need to declare methods for pure virtual function
## Abstract class
- cannot create object
- must have at least one pure virtual function(declared as =0)
- can have member variables
- can have a constructor
## Interface
- cannot create object
- all member function is pure virtual
- should not have member variables
- no constructor
- it acts strictly as a blueprint specifying what a class can do
## Concrete class
- can create object

# CPP05
## Exception
- try---catch

# CPP06
## Implicit Type Conversion
- conversion of one data type to another type by compiler automatically
## Explicit Type conversion
- type casting is forced to convert the data type manually in code
- Static cast : compile time cast
## Reinterpret_cast
- convert between pointer and other data types

## Dynamic_cast
- runtime type conversion operator used in polymorphic inheritance 
- downcasting from a base class to a derived class
- requires base class to have at least one virtual function
- Return value:
1. returns a valid pointer id the cast succeeds
2. Returns nullptr if a pointer cast fails
3. throws std::bad_cast if a reference cast fails

# CPP07
## Templates
- write a function or class that works with different data type
