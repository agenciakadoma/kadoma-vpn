// rea decompile_all
// name: FUN_00402790
// address: 0x402790
// body: available
// range: 0x402790-0x4028b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402790(void)

{
  QString local_38 [4];
  QTypedArrayData<unsigned_short> *local_34;
  QTypedArrayData<unsigned_short> *local_30;
  QTypedArrayData<unsigned_short> *local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  QTypedArrayData<unsigned_short> *local_24;
  QTypedArrayData<unsigned_short> *local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  QTypedArrayData<unsigned_short> *local_18;
  QTypedArrayData<unsigned_short> *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059d59a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  QString::QString(local_38,(QString *)&DAT_0112ddb8);
  local_8 = 0;
  local_34 = QString::fromAscii_helper("Smileys & Emotion",0x11);
  local_8._0_1_ = 1;
  local_30 = QString::fromAscii_helper("People & Body",0xd);
  local_8._0_1_ = 2;
  local_2c = QString::fromAscii_helper("Animals & Nature",0x10);
  local_8._0_1_ = 3;
  local_28 = QString::fromAscii_helper("Food & Drink",0xc);
  local_8._0_1_ = 4;
  local_24 = QString::fromAscii_helper("Activities",10);
  local_8._0_1_ = 5;
  local_20 = QString::fromAscii_helper("Travel & Places",0xf);
  local_8._0_1_ = 6;
  local_1c = QString::fromAscii_helper("Objects",7);
  local_8._0_1_ = 7;
  local_18 = QString::fromAscii_helper("Symbols",7);
  local_8 = CONCAT31(local_8._1_3_,8);
  local_14 = QString::fromAscii_helper("Flags",5);
  local_8 = 9;
  FUN_00433e20(local_38,&local_10);
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_38,4,10,~QString_exref);
  _atexit((_func_4879 *)&LAB_005ca230);
  ExceptionList = local_10;
  return;
}

