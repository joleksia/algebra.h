<div align="center">

# algebra.h - header-only linear algebra library for C/C++

</div>

`algebra.h` is a header-only linear algebra library written for C/C++.

`algebra.h` aggregates common linear algebra data types and operations.

`algebra.h` target specification version is C99.

## Usage

To start working with `algebra.h` clone this repository:

```tty
$ git clone https://github.com/itsYakub/algebra.h.git algebra
```
Core library elements are placed in the root directory.

Data types are defined in the `type/` directory.

`algebra.h` can be uses solely by including:
```
#include "algebra.h"
```

If you want to include idividual modules:
```
#include "vec2.h" /* includes 'vec2' module */
#include "mat4.h" /* includes 'mat4' module */
#include "utils.h" /* includes 'utils' module */
```

If you want to include idividual types:
```
#include "type/vec2.h" /* includes 'vec2' type */
#include "type/mat4.h" /* includes 'mat4' type */
```

## Configuration

- `#define ALGEBRA_IMPLEMENTATION`: preprocessor configuration.
`ALGEBRA_IMPLEMENTATION` includes implementation of the library.

## AI Disclosure

`algebra.h` used several chat-models of Claude Opus.
The most common usages includes:
- Debugging mathematical operations.
- Fixing mathematical operations.
- Perform repetitive tasks, such as:
    - Copying the style of Doxygen comments from `vec2` module to other modules.

## Resources

Resources used in this project:
- [Nvidia Developer Docs: stdlib index](https://developer.nvidia.com/w/cg/index_stdlib.html)
- [Data Type (GLSL)](https://wikis.khronos.org/opengl/Data_Type_(GLSL))

## Licence

This project is licenced under [LGPL-3 Licence](./LICENCE).
