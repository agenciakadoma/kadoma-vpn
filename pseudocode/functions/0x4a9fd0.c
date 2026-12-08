// rea decompile_all
// name: FUN_004a9fd0
// address: 0x4a9fd0
// body: available
// range: 0x4a9fd0-0x4aa0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004a9fd0(QString *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  QChar aQStack_4a [2];
  QTypedArrayData<unsigned_short> *local_20;
  QString local_1c [7];
  bool local_15;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a747f;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  uVar1 = QString::toUInt(param_1,&local_15,0x10);
  if (local_15 == false) {
    local_20 = QString::fromAscii_helper("QString.toUInt(16) failed for string(%1)",0x28);
    local_8 = 0;
    QChar::QChar(aQStack_4a + -6,0x20);
    QString::arg((QString *)&local_20,local_1c,param_1,0);
    local_8._0_1_ = 2;
    QString::~QString((QString *)&local_20);
    puVar2 = (undefined4 *)QString::toStdWString(local_1c);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (7 < (uint)puVar2[5]) {
      puVar2 = (undefined4 *)*puVar2;
    }
    GetLastError();
    FUN_0055f3d0(puVar2);
    FUN_0043bd90();
    QString::~QString(local_1c);
  }
  ExceptionList = local_10;
  return uVar1;
}

