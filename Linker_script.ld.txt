MEMORY
{
  FLASH (rx)  : ORIGIN = 0x08000000, LENGTH = 64K
  SRAM  (rwx) : ORIGIN = 0x20000000, LENGTH = 20K
}

SECTIONS
{
  .text :
  {
    *(.text)
    *(.rodata)
  } > FLASH

  .data :
  {
    *(.data)
  } > SRAM

  .bss :
  {
    *(.bss)
  } > SRAM

  .reserved (NOLOAD) :
  {
    . = ALIGN(4);
    _reserved_start = .;
    . = . + 1024;  
    _reserved_end = .;
  } > SRAM
}




