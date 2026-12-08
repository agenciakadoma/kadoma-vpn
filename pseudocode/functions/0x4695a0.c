// rea decompile_all
// name: FUN_004695a0
// address: 0x4695a0
// body: available
// range: 0x4695a0-0x4696d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004695a0(int param_1,int param_2)

{
  void *_Memory;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_38;
  undefined1 local_34 [16];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059ec50;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  if (param_1 == 0) {
    if (param_2 != 0) {
      _Memory = *(void **)(param_2 + 0x10);
      local_8 = 0;
      if (_Memory != (void *)0x0) {
        piVar4 = (int *)FUN_00433eb0((int)_Memory + 4,local_14);
        LOCK();
        iVar2 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)((int)_Memory + 8))(_Memory);
        }
        piVar4 = (int *)FUN_00433eb0(_Memory);
        LOCK();
        iVar2 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          free(_Memory);
        }
      }
      FUN_005951ba(param_2,0x14);
    }
  }
  else if (param_1 == 1) {
    iVar2 = *(int *)(param_2 + 8) + 0x15;
    uVar3 = FUN_004da580(&local_38);
    cVar1 = FUN_004669a0(uVar3,iVar2);
    if (cVar1 != '\0') {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_20 = 0;
        local_1c = 4;
        local_18 = 0;
        local_38 = *(undefined4 *)(*(int *)(param_2 + 8) + 0x15);
        local_24 = &local_38;
        FUN_0043ae20(&DAT_01112030,&DAT_005da858,0,2,local_34);
      }
      FUN_004da140();
      *(undefined4 *)(*(int *)(param_2 + 8) + 0x15) = 0;
      FUN_0046b870();
    }
  }
  ExceptionList = local_10;
  return;
}

