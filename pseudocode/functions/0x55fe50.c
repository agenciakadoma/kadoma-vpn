// rea decompile_all
// name: FUN_0055fe50
// address: 0x55fe50
// body: available
// range: 0x55fe50-0x55ffe8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x55ffe3 to EXTERNAL:0x9ea API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::exit (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0055fe50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 **ppuVar5;
  undefined1 *puVar6;
  undefined4 *local_644;
  undefined1 *local_640;
  undefined1 local_63c [716];
  undefined1 local_370 [256];
  undefined1 local_270 [256];
  undefined1 local_170 [256];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68 [4];
  undefined4 local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b67dd;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_68 + 0x19);
  ExceptionList = &local_10;
  local_14 = uVar2;
  FUN_00560b30(4);
  FUN_0055f9a0(uVar2);
  local_8 = 0;
  iVar3 = FUN_00560b50();
  memset(local_370,0,0x308);
  FUN_0052f230(local_370,0x80,0xffffffff,&DAT_010b99d0,param_1);
  FUN_0052f230(local_270,0x80,0xffffffff,&DAT_010b99d0,param_2);
  FUN_0052f230(local_170,0x80,0xffffffff,&DAT_010b99d0,param_3);
  local_70 = param_4;
  local_6c = 1;
  memset(local_68,0,0x50);
  memset(local_63c,0,0x2cc);
  local_644 = local_68;
  local_640 = local_63c;
  RtlCaptureContext(local_640);
  local_54 = local_370;
  local_68[0] = 0xc000000d;
  local_50 = local_170;
  local_58 = 3;
  local_4c = local_70;
  cVar1 = FUN_00560520();
  puVar6 = local_370;
  ppuVar5 = &local_644;
  if (cVar1 == '\0') {
    cVar1 = FUN_00560700(ppuVar5,puVar6);
  }
  else {
    DVar4 = GetCurrentThreadId();
    cVar1 = FUN_005607a0(DVar4,ppuVar5,puVar6);
  }
  if (cVar1 == '\0') {
    if (*(code **)(iVar3 + 0x80) == (code *)0x0) {
      _invalid_parameter_noinfo();
    }
    else {
      (**(code **)(iVar3 + 0x80))(param_1,param_2,param_3,param_4,param_5);
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}

