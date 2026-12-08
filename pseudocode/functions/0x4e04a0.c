// rea decompile_all
// name: FUN_004e04a0
// address: 0x4e04a0
// body: available
// range: 0x4e04a0-0x4e05bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e04a0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  QByteArray aQStack_6e [2];
  undefined4 local_3c;
  QByteArray local_38 [20];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ae6a6;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  ExceptionList = &local_10;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_00531d70();
    local_8 = 0;
    iVar2 = FUN_004d6630(0x1316);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_005329a0();
      pcVar3 = (char *)FUN_00532960();
      QByteArray::QByteArray(local_38,pcVar3,iVar2);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_3c = param_1;
        local_24 = &local_3c;
        local_20 = 0;
        local_1c = 4;
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e7b28,0,2);
      }
      QByteArray::QByteArray(aQStack_6e + -6,local_38);
      FUN_0051ebf0();
      uVar1 = 1;
      QByteArray::~QByteArray(local_38);
    }
    FUN_00531de0();
  }
  ExceptionList = local_10;
  return uVar1;
}

