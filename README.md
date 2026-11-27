# VelocityCalc

This is a simple program to calculate the velocity of a particle's velocity based on some of the particle's motion paramters.

The particle's motion parameters that are needed are: initial velocity (u), acceleration (a), time (t) and displacement (s).

The velocity is then calculated from 3 equations of motion based on what parameters are given. They are:

$$v = u+at$$

$$ v^2 = u^2 + 2as$$

$$s = \left(\frac{u+v}{2}\right)t$$

> Note: Initial velocity (u) must always be given as it's present within all equations and is needed.

## Representation of null values

One thing that was noted during development of this was that sometimes the user may not have the value of a particular parameter and we need to be able to handle such case. However, due to the nature of `std::cin`, the user can't just press enter and continue the program hence I decided to use a particular number to represent a null state (similar to what is done in the aerospace industry with numbers used for error codes).

I decided that such number would be $-3.142$ as:
1. It's negative value for some parameters would make no sense at all e.g time
2. The nature of this number makes it less likely to be a valid value for a parameter.

This is why you can see some checks against -3.142 with the `calcfunc` funcion.

## Use of different equations

Each equation is represented in its own function with its name derived from the parameters contained in the equation.

We decide which equation to use in the `calcfunc` function by checking for which parameters are null. An example:

```cpp
if(a != -3.142 && t != -3.142) { // Checks if a and t are not null
  vfromuat(v, u, a, t); // Calls the function that uses both parameters
  return 0; // Uses this to cause the function to terminate its execution as the aim has been achieved.
}
```
> Note again: Inital velocity (u) isn't checked as all calculations need it to not be null thus there's no need checking because it's certainly guaranteed to be non-null.

> **FINAL NOTE:** The compiled file was compiled with g++ on Fedora with the flags Wall, Werror and pedantic-errors.

**HAVE FUN WITH THE PROGRAM 👍**
