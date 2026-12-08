// rea decompile_all
// name: FUN_00478210
// address: 0x478210
// body: available
// range: 0x478210-0x47833d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00478210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  QModelIndex *pQVar7;
  int iVar8;
  DWORD dwErrCode;
  QAbstractItemModel *in_ECX;
  QAbstractItemModel *pQVar9;
  QModelIndex local_38 [16];
  QModelIndex local_28 [8];
  undefined1 local_20 [8];
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a062d;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  if (param_5 != 0 || param_6 != 0) {
    local_18 = (undefined4 *)0x0;
    pQVar9 = in_ECX + 8;
    local_8 = 0;
    local_14 = uVar5;
    if ((*(int *)(in_ECX + 8) != 0 || *(int *)(in_ECX + 0xc) != 0) &&
       (cVar3 = FUN_005787b0(param_1,param_2,param_3,param_4,&local_18), cVar3 != '\0')) {
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      UNLOCK();
      uVar6 = FUN_0056ed90(local_20);
      cVar3 = FUN_00442b50(uVar6,pQVar9,uVar5);
      if (cVar3 != '\0') {
        FUN_00477c90(local_28,param_5,param_6);
        bVar4 = QModelIndex::isValid(local_28);
        if (bVar4) {
          pQVar7 = (QModelIndex *)QModelIndex::QModelIndex(local_38);
          iVar8 = QModelIndex::row(local_28);
          QAbstractItemModel::removeRow(in_ECX,iVar8,pQVar7);
        }
      }
    }
    puVar2 = local_18;
    LOCK();
    local_18 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar2 + 1;
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 + -1 < 0) {
        dwErrCode = GetLastError();
        (**(code **)*puVar2)(1);
        SetLastError(dwErrCode);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

