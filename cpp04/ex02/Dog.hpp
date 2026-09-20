#ifndef DOG_HPP
# define DOG_HPP

# include "AAnimal.hpp"
# include "Brain.hpp"

class Dog : public AAnimal
{
	private:
		Brain* _brain;

	public:
		Dog();
		Dog(const Dog &copy);
		Dog &operator=(const Dog &other);
		~Dog();
        void makeSound() const;
		const Brain* getBrain() const;
};

// Note: if a child class does not override the virtual function of the abstract base class
// the child class will become an abstract class too

# endif