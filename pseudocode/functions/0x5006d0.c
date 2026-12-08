// rea decompile_all
// name: FUN_005006d0
// address: 0x5006d0
// body: available
// range: 0x5006d0-0x5007a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_005006d0(void)

{
  bool bVar1;
  QSettings *in_ECX;
  QVariant local_3c [16];
  QString local_2c [16];
  undefined4 local_1c;
  QTypedArrayData<unsigned_short> *local_18;
  QString local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b26ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = 0;
  QVariant::QVariant(local_3c,true);
  local_8 = 0;
  local_18 = QString::fromAscii_helper("expanded",8);
  local_8._0_1_ = 2;
  QString::QString(local_14,(QString *)(in_ECX + 8));
  local_1c = 2;
  QString::append(local_14,(QString *)&local_18);
  QSettings::value(in_ECX,local_2c,(QVariant *)local_14);
  QString::~QString(local_14);
  local_8 = CONCAT31(local_8._1_3_,3);
  bVar1 = QVariant::toBool((QVariant *)local_2c);
  QVariant::~QVariant((QVariant *)local_2c);
  QString::~QString((QString *)&local_18);
  QVariant::~QVariant(local_3c);
  ExceptionList = local_10;
  return bVar1;
}

