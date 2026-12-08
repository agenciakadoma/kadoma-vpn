// rea decompile_all
// name: FUN_00582540
// address: 0x582540
// body: available
// range: 0x582540-0x58261c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QObject * FUN_00582540(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5,undefined4 *param_6,undefined4 param_7)

{
  QObject *pQVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  DWORD dwErrCode;
  QObject *in_ECX;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005bd810;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  QObject::QObject(in_ECX,(QObject *)0x0);
  FUN_0052dd00(uVar5);
  uVar4 = *param_6;
  *(undefined4 *)(in_ECX + 0x14) = param_6[1];
  pQVar1 = in_ECX + 0x28;
  *(undefined4 *)(in_ECX + 0x10) = uVar4;
  *(undefined ***)in_ECX = rvpn::CUiNetworkItem::vftable;
  *(undefined ***)(in_ECX + 8) = rvpn::CUiNetworkItem::vftable;
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  *(undefined4 *)(in_ECX + 0x20) = param_3;
  *(undefined4 *)(in_ECX + 0x24) = param_4;
  *(int *)pQVar1 = 0;
  if (param_5 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = param_5 + 8;
    if (iVar6 != 0) {
      LOCK();
      *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + 1;
      UNLOCK();
    }
  }
  LOCK();
  puVar3 = *(undefined4 **)pQVar1;
  *(int *)pQVar1 = iVar6;
  UNLOCK();
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar2 = puVar3 + 1;
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar3)(1);
      SetLastError(dwErrCode);
      *(undefined4 *)(in_ECX + 0x2c) = param_7;
      ExceptionList = local_10;
      return in_ECX;
    }
  }
  *(undefined4 *)(in_ECX + 0x2c) = param_7;
  ExceptionList = local_10;
  return in_ECX;
}

