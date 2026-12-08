// rea decompile_all
// name: FUN_004e8eb0
// address: 0x4e8eb0
// body: available
// range: 0x4e8eb0-0x4e8fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004e8eb0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  QThread *in_ECX;
  int iVar3;
  int local_24;
  undefined *local_20;
  undefined4 local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005af2be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = &DAT_004e85b0;
  local_1c = 0;
  local_18 = FUN_0051e6c0;
  local_14 = 0;
  puVar2 = (undefined4 *)FUN_0059547c(0x10,DAT_011299cc ^ (int)register0x00000010 - 4U);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 1;
    puVar2[1] = FUN_004e33b0;
    puVar2[2] = local_20;
    puVar2[3] = local_1c;
  }
  QObject::connectImpl
            ((QObject *)&local_24,(void **)&DAT_01130198,(QObject *)&local_18,(void **)in_ECX,
             (QSlotObjectBase *)&local_20,(ConnectionType)puVar2,(int *)0x2,
             (QMetaObject *)&DAT_01112100);
  local_8 = 0;
  if (local_24 != 0) {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24);
    if (bVar1) {
      iVar3 = 0;
      goto LAB_004e8f6c;
    }
  }
  iVar3 = -1;
LAB_004e8f6c:
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  if (iVar3 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_004e9760();
  QThread::start(in_ECX,7);
  ExceptionList = local_10;
  return 1;
}

