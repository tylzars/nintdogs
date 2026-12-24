# Compiler

## Result
| Code | Compiler | Flags | Proof |
| --- | --- | --- | --- |
| Game code (`src/`, `libs/NitroSDK/pm/` but for its `power_` files, `libs/NitroSDK/fs/` but for `code_020867a8.c`) | 1.2/sp2p3 | `-O4,p -inline on,noauto -avoid_byte strb` | 2078 overlay functions return, pad their frame and switch as 1.2/b56 to sp2p3 do; 3024 of 3247 byte stores are `swpb`; 1.2/b56 loses 127 functions that match |
| Single files named in tools/project.py | 1.2/b56 | as the folder they are in | each gains matching functions and loses none; struct arguments are copied without moving `sp` |
| NitroSDK | 1.2/base | `-O4,p -inline on,noauto` | 292 of 292 functions that tell builds apart (1.2/b56 283, 1.2/sp3 67) |
| NitroSystem | 1.2/base | `-O4,p -inline on,noauto` | 211 of 211 (1.2/b56 179, 1.2/sp3 23) |
| C runtime (`libs/msl/`) | 1.2/base | `-O4,p -inline on,noauto` | 45 of 47 (1.2/b56 35, 1.2/sp3 17) |

## Method
- Library code that other finished decompilations have in source is compiled with every installed build; the build whose functions are
  in this ROM byte for byte, addresses aside, is the one. The flags are found the same way.
- Small functions are written as plain C or C++ and compiled with every installed build and flag set; a function
  matches when its bytes equal the ROM's with only relocated words masked (`tools/probe_compilers.py`).
- A miss that every build shares is a spelling of the probe, not a compiler signal, and is rewritten before counting.
- Game code and each library are identified on their own: they are often built with different compilers.
- 1.2 compilers emit a file's functions in reverse definition order, 2.0 compilers in definition order.
- To settle for each: compiler version and service pack, `-O4,p` or `-O4,s`, inlining, ARM or Thumb, exceptions and
  RTTI, and whether equal strings share one copy (`-str`).

## Where Each Begins
- Main module: `swpb` byte stores from 0x020054dc to 0x0205a750 (game code), `strb` from 0x0205ad2c to 0x020888e0 (libraries). After that
  the two alternate file by file; tools/project.py names the files whose folder says otherwise.

## Not Separated
- Game code: 1.2/base, sp2 and sp2p3 match the same functions; sp2p3 is in use.
- Libraries: 1.2/base and 1.2/sp2 give the same bytes for every function compared; base is in use.
- `-str reuse` and `-str noreuse`: no library function tells them apart.
