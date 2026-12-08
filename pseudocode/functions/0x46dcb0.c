// rea decompile_all
// name: FUN_0046dcb0
// address: 0x46dcb0
// body: available
// range: 0x46dcb0-0x46dded inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_0046dcb0(QString *param_1,QString param_2)

{
  QTypedArrayData<unsigned_short> *local_18;
  QString *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_0059f554;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_8 = 0;
  local_14 = (QString *)QString::fromAscii_helper(" &nbsp;",7);
  local_8._0_1_ = 1;
  local_18 = QString::fromAscii_helper("  ",2);
  local_8._0_1_ = 2;
  QString::replace(&param_2,(QString *)&local_18,(QString *)&local_14,1);
  QString::~QString((QString *)&local_18);
  local_8 = (uint)local_8._1_3_ << 8;
  QString::~QString((QString *)&local_14);
  local_18 = QString::fromAscii_helper("<br>",4);
  local_8._0_1_ = 3;
  local_14 = (QString *)QString::fromAscii_helper("\n",1);
  local_8._0_1_ = 4;
  QString::replace(&param_2,(QString *)&local_14,(QString *)&local_18,1);
  QString::~QString((QString *)&local_14);
  local_8 = (uint)local_8._1_3_ << 8;
  QString::~QString((QString *)&local_18);
  local_18 = QString::fromAscii_helper("&nbsp;&nbsp;",0xc);
  local_8._0_1_ = 5;
  local_14 = (QString *)QString::fromAscii_helper("\t",1);
  local_8 = CONCAT31(local_8._1_3_,6);
  QString::replace(&param_2,(QString *)&local_14,(QString *)&local_18,1);
  QString::~QString((QString *)&local_14);
  QString::~QString((QString *)&local_18);
  QString::QString(param_1,&param_2);
  QString::~QString(&param_2);
  ExceptionList = local_10;
  return param_1;
}

