// rea decompile_all
// name: FUN_0056c6e0
// address: 0x56c6e0
// body: available
// range: 0x56c6e0-0x56c917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x56c916 to 0x56c924 FUN_0056c924 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056c6e0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  DWORD DVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uStack_98;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_68 [16];
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  char *local_30;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_24;
  char *local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b9bc0;
  local_10 = ExceptionList;
  uStack_98 = DAT_011299cc ^ (uint)(local_68 + 100);
  local_14 = (undefined1 *)&uStack_98;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x2c);
  LOCK();
  iVar4 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  local_18 = uStack_98;
  puVar2 = &uStack_98;
  if ((iVar4 == 0) && (iVar4 = FUN_0044c180(), puVar2 = (uint *)local_14, iVar4 == 0)) {
    LOCK();
    *(undefined4 *)(in_ECX + 0x2c) = 1;
    UNLOCK();
  }
  local_14 = (undefined1 *)puVar2;
  cVar3 = FUN_0052e0a0(in_ECX + 0x4c);
  if ((cVar3 != '\0') && (cVar3 = FUN_0052e430(param_2,in_ECX + 0x68), cVar3 != '\0')) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = 0;
    }
    DVar5 = GetLastError();
    iVar4 = FUN_0044c220();
    if (iVar4 == 0) {
      LOCK();
      *(undefined4 *)(in_ECX + 0x2c) = 1;
      UNLOCK();
    }
    SetLastError(DVar5);
    ExceptionList = local_10;
    return;
  }
  FUN_0052e080(param_1);
  FUN_0052e410(param_2);
  DVar5 = GetLastError();
  iVar4 = FUN_0044c220();
  if (iVar4 == 0) {
    LOCK();
    *(undefined4 *)(in_ECX + 0x2c) = 1;
    UNLOCK();
  }
  SetLastError(DVar5);
  cVar3 = FUN_0056ddb0();
  if ((cVar3 != '\0') && ((DAT_011300c0 & 1) != 0)) {
    pcVar6 = (char *)FUN_0052e6c0();
    pcVar7 = (char *)FUN_0052e1f0();
    puVar8 = (undefined4 *)FUN_0056bfe0();
    local_54 = 0;
    local_50 = 4;
    local_70 = *puVar8;
    local_6c = puVar8[1];
    local_58 = &local_74;
    local_48 = &local_70;
    local_4c = 0;
    local_44 = 0;
    local_40 = 8;
    local_3c = 0;
    if (pcVar7 == (char *)0x0) {
      local_30 = (char *)0x5;
    }
    else {
      local_30 = pcVar7;
      do {
        cVar3 = *local_30;
        local_30 = local_30 + 1;
      } while (cVar3 != '\0');
      local_30 = local_30 + (1 - (int)(pcVar7 + 1));
    }
    local_34 = 0;
    local_2c = 0;
    local_38 = "NULL";
    if (pcVar7 != (char *)0x0) {
      local_38 = pcVar7;
    }
    if (pcVar6 == (char *)0x0) {
      local_20 = (char *)0x5;
    }
    else {
      local_20 = pcVar6;
      do {
        cVar3 = *local_20;
        local_20 = local_20 + 1;
      } while (cVar3 != '\0');
      local_20 = local_20 + (1 - (int)(pcVar6 + 1));
    }
    local_24 = 0;
    local_28 = "NULL";
    if (pcVar6 != (char *)0x0) {
      local_28 = pcVar6;
    }
    local_1c = 0;
    local_74 = in_ECX + -0x10;
    FUN_0043ae20(&DAT_01112178,&DAT_005eb190,0,5,local_68);
  }
  local_8 = 0;
  FUN_0052e390(param_2);
  FUN_0052e000(param_1);
  FUN_0056e250();
  FUN_0056c924();
  return;
}

