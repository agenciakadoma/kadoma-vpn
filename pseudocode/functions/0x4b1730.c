// rea decompile_all
// name: FUN_004b1730
// address: 0x4b1730
// body: available
// range: 0x4b1730-0x4b1865 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b1730(undefined4 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  int in_ECX;
  undefined4 uVar4;
  char acStack_76 [2];
  undefined *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  uint uStack_64;
  uint local_4c;
  uint local_48;
  undefined1 local_44 [16];
  uint *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a850e;
  local_10 = ExceptionList;
  uStack_64 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 8) != 0) {
    puStack_68 = (undefined1 *)0x4b1772;
    local_14 = uStack_64;
    bVar2 = FUN_00531cd0();
    puStack_68 = (undefined1 *)0x4b1779;
    bVar3 = FUN_00531d50();
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_34 = &local_48;
      local_4c = (uint)bVar3;
      local_24 = &local_4c;
      puStack_68 = local_44;
      uStack_6c = 3;
      uStack_70 = 0;
      puStack_74 = &DAT_005e4ef0;
      local_30 = 0;
      local_2c = 4;
      local_28 = 0;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      local_48 = (uint)bVar2;
      FUN_0043ae20();
    }
    if ((bVar2 == 0) && (bVar3 == 0)) {
      puStack_68 = (undefined1 *)param_1;
      uStack_6c = 0;
      uStack_70 = 0x4b17ef;
      FUN_004b1340();
    }
    else {
      uVar1 = *(undefined4 *)(in_ECX + 8);
      puStack_68 = (undefined1 *)0x0;
      uStack_6c = param_1;
      QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)&puStack_74,
                      "Device installation is disabled on this machine. Enable?",0);
      local_8 = 0;
      uVar4 = 0xffffffff;
      QMetaObject::tr((QMetaObject *)&DAT_01118ff4,acStack_76 + -6,"DeviceInstall is disabled",0);
      local_8 = 0xffffffff;
      FUN_004b0e60(uVar1,uVar4);
    }
  }
  ExceptionList = local_10;
  return;
}

