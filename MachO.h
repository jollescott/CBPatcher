#ifndef MachO_h
#define MachO_h

#include <stdint.h>

/*
    Definition of structs found in the MachO headers in llvm:MachO namespace, which themselves are from the <mach-o/> header files.
*/

struct nlist
{
    uint8_t n_type;
    union 
    {
        uint32_t n_strx;
    } n_un;
    uint8_t n_sect;
    int16_t n_desc;
    uint32_t n_value;
};

struct segment_command {
  uint32_t cmd;
  uint32_t cmdsize;
  char segname[16];
  uint32_t vmaddr;
  uint32_t vmsize;
  uint32_t fileoff;
  uint32_t filesize;
  uint32_t maxprot;
  uint32_t initprot;
  uint32_t nsects;
  uint32_t flags;
};

struct section {
  char sectname[16];
  char segname[16];
  uint32_t addr;
  uint32_t size;
  uint32_t offset;
  uint32_t align;
  uint32_t reloff;
  uint32_t nreloc;
  uint32_t flags;
  uint32_t reserved1;
  uint32_t reserved2;
};

struct mach_header {
  uint32_t magic;
  uint32_t cputype;
  uint32_t cpusubtype;
  uint32_t filetype;
  uint32_t ncmds;
  uint32_t sizeofcmds;
  uint32_t flags;
};

uint32_t LC_SEGMENT = 0x00000001;
uint32_t LC_SYMTAB = 0x00000002;

struct load_command {
  uint32_t cmd;
  uint32_t cmdsize;
};

struct symtab_command {
  uint32_t cmd;
  uint32_t cmdsize;
  uint32_t symoff;
  uint32_t nsyms;
  uint32_t stroff;
  uint32_t strsize;
};

#endif