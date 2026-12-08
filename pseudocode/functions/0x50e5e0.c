// rea decompile_all
// name: FUN_0050e5e0
// address: 0x50e5e0
// body: available
// range: 0x50e5e0-0x50e730 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0050e5e0(UnicodeString *param_1,int param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_3 == (undefined1 *)0x0) {
    return 1;
  }
  local_c = 0;
  iVar2 = utext_openUnicodeString_74(0,param_1,&local_c);
  if (iVar2 == 0) {
    iVar2 = 5;
    if (local_c != 0) {
      iVar2 = local_c;
    }
    return iVar2;
  }
  iVar3 = ubrk_open_74(0,"en_us",0,0,&local_c);
  if (iVar3 == 0) {
    utext_close_74(iVar2);
    iVar2 = 5;
    if (local_c != 0) {
      iVar2 = local_c;
    }
    return iVar2;
  }
  ubrk_setUText_74(iVar3,iVar2,&local_c);
  local_c = 5;
  iVar4 = ubrk_next_74(iVar3);
  iVar5 = 0;
  do {
    if (iVar4 == -1) {
      *param_3 = 0;
LAB_0050e6f4:
      local_c = 0;
LAB_0050e6fb:
      utext_close_74(iVar2);
      ubrk_close_74(iVar3);
      return local_c;
    }
    if (iVar4 <= iVar5) {
      local_c = 5;
      goto LAB_0050e6fb;
    }
    if (param_2 < iVar4 - iVar5) {
      iVar5 = icu_74::UnicodeString::char32At(param_1,iVar5);
      cVar1 = FUN_0050e5b0(iVar5);
      if (cVar1 == '\0') {
        *param_3 = 1;
        goto LAB_0050e6f4;
      }
    }
    iVar6 = ubrk_next_74(iVar3);
    iVar5 = iVar4;
    iVar4 = iVar6;
  } while( true );
}

