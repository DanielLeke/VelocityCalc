# VelocityCalc

This is a simple program to calculate the velocity of a particle based on some of the particle's motion paramters.

The particle's motion parameters that are needed are: initial velocity (u), acceleration (a), time (t) and displacement (s).

The velocity is then calculated from 3 equations of motion based on what parameters are given. They are:

$$v = u+at$$

$$ v^2 = u^2 + 2as$$

$$s = \left(\frac{u+v}{2}\right)t$$

> Note: Initial velocity (u) must always be given as it's present within all equations and is needed.

## Use of different equations

Each equation is represented in its own function with its name derived from the parameters contained in the equation.

The equation to be used is determined by the `choosefunc()` function which does so through the value of the choose variable.

**HAVE FUN WITH THE PROGRAM 👍**
