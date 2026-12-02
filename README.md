# mod-playerbots-00fixes

**Intended for use with [AFK-Realm](https://github.com/aspollon/AFK-Realm)**

### Quick and dirty fix(es) to correct the below issue(s):

~~`2026-12-02`, [96c8d7d](https://github.com/Zyth45/mod-playerbots/commit/96c8d7d03dd64118c7b11fab97ee76f8540acff9)~~ | DISABLED! Fixed in Playerbots [a3efaa8](https://github.com/Zyth45/mod-playerbots/commit/a3efaa8d799672b11fc26e75e4c7aa5bc57820e3)  
NAME_MAX is already defined as a preprocessor macro (#define NAME_MAX 255) in the Linux system header /usr/include/linux/limits.h
```cpp
/mod-playerbots/src/Ai/Coa/Social/CoaMindLegends.h:22:18: error: expected unqualified-id
   22 | constexpr size_t NAME_MAX = 32;
      |                  ^
/usr/include/linux/limits.h:12:26: note: expanded from macro 'NAME_MAX'
   12 | #define NAME_MAX         255    /* # chars in a file name */
      |
```

~~`2026-11-21`, [7bb1726](https://github.com/Zyth45/mod-playerbots/commit/7bb17265fbd1caf1666875f623e96ae79ae8037e)~~ | DISABLED! Fixed in Playerbots 3.2 [9dc0667](https://github.com/Zyth45/mod-playerbots/commit/9dc0667b2e2b4b37427c1a0d1764984370c0dc1f)
```cpp
mod-playerbots\src\CoaBotRaces.cpp(81,12): error C3861: 'IsAscensionMaleOnlyRace': identifier not found
```
