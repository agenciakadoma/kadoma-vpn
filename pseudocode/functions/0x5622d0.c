// rea decompile_all
// name: FUN_005622d0
// address: 0x5622d0
// body: available
// range: 0x5622d0-0x56258a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x56255d to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_005622d0(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  int iVar8;
  undefined1 local_a8 [24];
  undefined4 ****local_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined1 local_5d;
  int local_5c [4];
  int local_4c;
  uint local_48;
  undefined4 ****local_44 [4];
  int local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 ***local_8;
  
  local_8 = (undefined4 ***)0xffffffff;
  puStack_c = &LAB_005b6a73;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_44 + 0x10);
  ExceptionList = &local_10;
  local_14 = uVar4;
  FUN_00564090(local_5c,param_1,uVar4);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (local_4c == 0) {
    local_5d = 0;
  }
  else {
    FUN_00564090(local_44,param_2,uVar4);
    local_8._0_1_ = 1;
    if (local_34 == 0) {
      local_5d = 0;
    }
    else {
      FUN_00561980(local_a8,"Content-Disposition: form-data; name=\"",local_5c);
      local_8._0_1_ = 2;
      puVar5 = (undefined4 *)FUN_00564200("\"; filename=\"",0xd);
      local_78 = *puVar5;
      uStack_74 = puVar5[1];
      uStack_70 = puVar5[2];
      uStack_6c = puVar5[3];
      local_68 = *(undefined8 *)(puVar5 + 4);
      puVar5[4] = 0;
      puVar5[5] = 0xf;
      *(undefined1 *)puVar5 = 0;
      ppppuVar6 = local_44;
      if (0xf < local_30) {
        ppppuVar6 = local_44[0];
      }
      local_8._0_1_ = 3;
      puVar5 = (undefined4 *)FUN_00564200(ppppuVar6,local_34);
      local_2c = *puVar5;
      uStack_28 = puVar5[1];
      uStack_24 = puVar5[2];
      iStack_20 = puVar5[3];
      iStack_1c = (int)*(undefined8 *)(puVar5 + 4);
      uStack_18 = (undefined4)((ulonglong)*(undefined8 *)(puVar5 + 4) >> 0x20);
      puVar5[4] = 0;
      puVar5[5] = 0xf;
      *(undefined1 *)puVar5 = 0;
      local_8._0_1_ = 4;
      piVar7 = (int *)FUN_00564200(&DAT_010b9cdc,3);
      local_90 = (undefined4 ****)*piVar7;
      iStack_8c = piVar7[1];
      iStack_88 = piVar7[2];
      iStack_84 = piVar7[3];
      uVar1 = *(undefined8 *)(piVar7 + 4);
      piVar7[4] = 0;
      piVar7[5] = 0xf;
      *(undefined1 *)piVar7 = 0;
      local_80._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
      local_80._0_4_ = (undefined4)uVar1;
      local_8._0_1_ = 5;
      ppppuVar6 = &local_90;
      if (0xf < local_80._4_4_) {
        ppppuVar6 = local_90;
      }
      uVar2 = (undefined4)local_80;
      local_80 = uVar1;
      FUN_00564200(ppppuVar6,uVar2);
      FUN_00434ad0();
      FUN_00434ad0();
      FUN_00434ad0();
      local_8._0_1_ = 1;
      FUN_00434ad0();
      FUN_00564200("Content-Type: application/octet-stream\r\n",0x28);
      FUN_00564200(&DAT_010b9d44,2);
      iStack_20 = 0;
      iStack_1c = 0;
      uStack_18 = 0;
      local_8._0_1_ = 6;
      cVar3 = FUN_005630f0(param_2,&iStack_20);
      if (cVar3 == '\0') {
        local_5d = 0;
      }
      else {
        if (iStack_20 != iStack_1c) {
          FUN_00564200(iStack_20,iStack_1c - iStack_20);
        }
        FUN_00564200(&DAT_010b9d44,2);
        local_5d = 1;
      }
      FUN_00562070();
    }
    if (0xf < local_30) {
      uVar4 = local_30 + 1;
      ppppuVar6 = local_44[0];
      if (0xfff < uVar4) {
        ppppuVar6 = (undefined4 ****)local_44[0][-1];
        uVar4 = local_30 + 0x24;
        if (0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppuVar6))) goto LAB_0056255d;
      }
      FUN_005951ba(ppppuVar6,uVar4);
    }
  }
  if (0xf < local_48) {
    uVar4 = local_48 + 1;
    iVar8 = local_5c[0];
    if (0xfff < uVar4) {
      iVar8 = *(int *)(local_5c[0] + -4);
      uVar4 = local_48 + 0x24;
      if (0x1f < (local_5c[0] - iVar8) - 4U) {
LAB_0056255d:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar8,uVar4);
  }
  ExceptionList = local_10;
  return local_5d;
}

