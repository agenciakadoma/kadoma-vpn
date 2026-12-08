// rea decompile_all
// name: FUN_00478010
// address: 0x478010
// body: available
// range: 0x478010-0x47810a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00478010(undefined4 *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  QModelIndex *this;
  DWORD dwErrCode;
  undefined1 local_24 [20];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a05cd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  LOCK();
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar3 = FUN_005822f0(DAT_011299cc ^ (uint)(local_24 + 0x20));
    if (iVar3 != 0) {
      LOCK();
      if (param_1 == (undefined4 *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      UNLOCK();
      puVar4 = (undefined4 *)FUN_00582860();
      this = (QModelIndex *)FUN_00477c90(local_24,*puVar4,puVar4[1]);
      bVar2 = QModelIndex::isValid(this);
      if (!bVar2) {
        LOCK();
        if (param_1 == (undefined4 *)0x0) {
          param_1 = (undefined4 *)0x0;
        }
        UNLOCK();
        if (param_1 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = param_1 + -2;
        }
        FUN_00477af0(puVar4);
      }
    }
  }
  LOCK();
  UNLOCK();
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = param_1 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*param_1)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return;
}

