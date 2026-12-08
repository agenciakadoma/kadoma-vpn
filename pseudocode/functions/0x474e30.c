// rea decompile_all
// name: FUN_00474e30
// address: 0x474e30
// body: available
// range: 0x474e30-0x474f2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00474e30(void)

{
  char cVar1;
  int iVar2;
  QObject *in_ECX;
  QMutexLocker *this;
  QMutex *local_1c;
  QMutex *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059feb7;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  cVar1 = FUN_00474ca0(local_14);
  if (cVar1 != '\0') {
    iVar2 = QQmlIncubationController::incubatingObjectCount
                      ((QQmlIncubationController *)(in_ECX + 8));
    if (iVar2 == 0) {
      local_18 = (QMutex *)(in_ECX + 0x2c);
      if (local_18 != (QMutex *)0x0) {
        QMutex::lock(local_18);
        local_18 = (QMutex *)((uint)local_18 | 1);
      }
      local_8 = 0;
      if (*(int *)(in_ECX + 0x10) != 0) {
        QObject::killTimer(in_ECX,*(int *)(in_ECX + 0x10));
        *(undefined4 *)(in_ECX + 0x10) = 0;
      }
      this = (QMutexLocker *)&local_18;
    }
    else {
      FUN_00474b30(iVar2);
      QQmlIncubationController::incubateFor
                ((QQmlIncubationController *)(in_ECX + 8),*(int *)(in_ECX + 0x18));
      iVar2 = QQmlIncubationController::incubatingObjectCount
                        ((QQmlIncubationController *)(in_ECX + 8));
      if (0 < iVar2) {
        FUN_00474cf0();
        ExceptionList = local_10;
        return;
      }
      local_1c = (QMutex *)(in_ECX + 0x2c);
      if (local_1c != (QMutex *)0x0) {
        QMutex::lock(local_1c);
        local_1c = (QMutex *)((uint)local_1c | 1);
      }
      local_8 = 1;
      if (*(int *)(in_ECX + 0x10) != 0) {
        QObject::killTimer(in_ECX,*(int *)(in_ECX + 0x10));
        *(undefined4 *)(in_ECX + 0x10) = 0;
      }
      this = (QMutexLocker *)&local_1c;
    }
    QMutexLocker::~QMutexLocker(this);
  }
  ExceptionList = local_10;
  return;
}

