Quincy Mattor and Chris Jimenez
4/28/24

We have run into a a pretty big obsticle. Neither of us were
familiar with the x86 architecture before this project, and
due to the variatiy of substandards and modified versions it
was extremely hard to pin down a single set of commands and
insturctions that universally worked. every simulator would
have a different set of commands that it would have an issue
with. I seriously question if our compiler will produce
"runable" code due to this. Both of us took assembly at NECC
and learned the pic18 architecture instead of the x86 that
UML teaches it's students. We could probably figure this out
except that we're both on macs and use the ARM achitecure.
Essentially what I'm saying is that this produces plausable
code that could in theory run on some machine, although
probably not any that actually exist. If given a difinitive
standard/metric to base our code off of we could easily adapt
our code generation to match that.


the most comprehensive documentation that we found was here:
https://web.stanford.edu/class/cs107/resources/x86-64-reference.pdf

known issues:
the scanner can read "x-1" as "x" and "-1" instead of "x" "-" "1"
	- just make sure expressions are have spaces in between, I'm not
	sure how to fix that tbh


