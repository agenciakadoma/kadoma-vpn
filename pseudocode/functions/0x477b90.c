// rea decompile_all
// name: FUN_00477b90
// address: 0x477b90
// body: available
// range: 0x477b90-0x477c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00477b90(void)

{
  QStandardItemModel *pQVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  QObject *pQVar6;
  DWORD dwErrCode;
  QStandardItemModel *in_ECX;
  code *local_14;
  code *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  iVar5 = 0;
  pQVar1 = in_ECX + 0x10;
  LOCK();
  if (*(int *)pQVar1 == 0) {
    *(int *)pQVar1 = 0;
  }
  else {
    iVar5 = *(int *)pQVar1;
  }
  UNLOCK();
  if (iVar5 != 0) {
    iVar5 = 0;
    LOCK();
    if (*(int *)pQVar1 == 0) {
      *(int *)pQVar1 = 0;
    }
    else {
      iVar5 = *(int *)pQVar1;
    }
    UNLOCK();
    if (iVar5 == 0) {
      pQVar6 = (QObject *)0x0;
    }
    else {
      pQVar6 = (QObject *)(iVar5 + -8);
    }
    local_14 = FUN_00478010;
    local_10 = FUN_005869b0;
    local_c = 0;
    bVar4 = QObject::disconnectImpl
                      (pQVar6,&local_10,(QObject *)in_ECX,&local_14,(QMetaObject *)&PTR_DAT_010baec8
                      );
    if (!bVar4) {
      return;
    }
    iVar5 = 0;
    LOCK();
    if (*(int *)pQVar1 == 0) {
      *(int *)pQVar1 = 0;
    }
    else {
      iVar5 = *(int *)pQVar1;
    }
    UNLOCK();
    if (iVar5 == 0) {
      pQVar6 = (QObject *)0x0;
    }
    else {
      pQVar6 = (QObject *)(iVar5 + -8);
    }
    local_14 = FUN_00478110;
    local_10 = FUN_00586a50;
    local_c = 0;
    bVar4 = QObject::disconnectImpl
                      (pQVar6,&local_10,(QObject *)in_ECX,&local_14,(QMetaObject *)&PTR_DAT_010baec8
                      );
    if (!bVar4) {
      return;
    }
    LOCK();
    puVar3 = *(undefined4 **)pQVar1;
    *(int *)pQVar1 = 0;
    UNLOCK();
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      piVar2 = puVar3 + 1;
      iVar5 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        dwErrCode = GetLastError();
        (**(code **)*puVar3)(1);
        SetLastError(dwErrCode);
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
  QStandardItemModel::clear(in_ECX);
  return;
}

