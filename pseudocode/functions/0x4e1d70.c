// rea decompile_all
// name: FUN_004e1d70
// address: 0x4e1d70
// body: available
// range: 0x4e1d70-0x4e1f26 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_004e1d70(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  void **ppvVar4;
  void **ppvVar5;
  undefined4 uVar6;
  DWORD dwErrCode;
  int in_ECX;
  undefined1 uVar7;
  QListData *this;
  undefined4 *puVar8;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  int *local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [16];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ae98d;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_50 = in_ECX + 0x128;
  piVar3 = (int *)(in_ECX + 0x14c);
  LOCK();
  iVar2 = *piVar3;
  *piVar3 = *piVar3;
  UNLOCK();
  local_54 = piVar3;
  if (iVar2 == 0) {
    iVar2 = FUN_0044c180(local_14);
    if (iVar2 == 0) {
      LOCK();
      *piVar3 = 1;
      UNLOCK();
    }
  }
  this = (QListData *)(in_ECX + 0x150);
  local_8 = 0;
  piVar3 = (int *)FUN_00433ea0(*(undefined4 *)(in_ECX + 0x150));
  if ((*piVar3 != 1) && (*piVar3 != 0)) {
    FUN_004e22c0(*(undefined4 *)(*(int *)this + 4));
  }
  ppvVar4 = QListData::begin(this);
  while( true ) {
    piVar3 = (int *)FUN_00433ea0(*(undefined4 *)this);
    if ((*piVar3 != 1) && (*piVar3 != 0)) {
      FUN_004e22c0(*(undefined4 *)(*(int *)this + 4));
    }
    ppvVar5 = QListData::end(this);
    if ((ppvVar4 == ppvVar5) || (*(int *)*ppvVar4 == 0)) break;
    puVar8 = &param_1;
    uVar6 = FUN_004da580(local_58);
    cVar1 = FUN_004669a0(uVar6,puVar8);
    if (cVar1 != '\0') {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_4c = FUN_004da570();
        local_48 = param_1;
        local_34 = &local_48;
        local_24 = &local_4c;
        local_30 = 0;
        local_2c = 4;
        local_28 = 0;
        local_20 = 0;
        local_1c = 4;
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e7e88,0,3,local_44);
      }
      FUN_004e3040(local_5c,ppvVar4);
      uVar7 = 1;
LAB_004e1edf:
      dwErrCode = GetLastError();
      iVar2 = FUN_0044c220();
      if (iVar2 == 0) {
        LOCK();
        *local_54 = 1;
        UNLOCK();
      }
      SetLastError(dwErrCode);
      ExceptionList = local_10;
      return uVar7;
    }
    ppvVar4 = ppvVar4 + 1;
  }
  uVar7 = 0;
  goto LAB_004e1edf;
}

