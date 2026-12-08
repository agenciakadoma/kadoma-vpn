// rea decompile_all
// name: FUN_004e6b60
// address: 0x4e6b60
// body: available
// range: 0x4e6b60-0x4e6cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e6b60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined4 local_3c;
  int local_30;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aefed;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  if (param_1 != 0) {
    local_14 = uVar3;
    cVar2 = FUN_005329b0(0x131f);
    if (cVar2 != '\0') {
      FUN_004e6660(param_1,param_2);
    }
    local_1c = 0;
    iVar4 = FUN_004dce10(0x20001e1,&local_1c);
    if (iVar4 != 0) {
      memset(&local_74,0,0x58);
      FUN_005656b0(uVar3);
      local_8 = 0;
      cVar2 = FUN_00565d50(param_1);
      if (cVar2 != '\0') {
        local_78 = 0xffffffff;
        iVar4 = FUN_004dcc70(&DAT_01000321,&local_78);
        if (iVar4 != 0) {
          LOCK();
          if (local_30 == 0) {
            local_30 = 0;
          }
          UNLOCK();
          if (local_30 != 0) {
            if (((byte)DAT_0112dc40 & 1) != 0) {
              uVar5 = thunk_FUN_0052ef80();
              puVar6 = (undefined4 *)FUN_004669f0(local_54);
              uVar1 = *puVar6;
              puVar6 = (undefined4 *)FUN_00451820(local_58);
              FUN_004e95f0(&DAT_01112030,&DAT_005e7bc8,param_2,(undefined4)local_1c,local_1c._4_4_,
                           local_74,local_70,local_50,local_78,local_3c,*puVar6,uVar1,uVar5);
            }
            FUN_005654c0(&local_74);
            FUN_0051f0c0((undefined4)local_1c,local_1c._4_4_);
            FUN_004ddc40();
            ExceptionList = local_10;
            return 1;
          }
        }
      }
      FUN_004ddc40();
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return 0;
}

