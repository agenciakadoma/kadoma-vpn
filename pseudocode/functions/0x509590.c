// rea decompile_all
// name: FUN_00509590
// address: 0x509590
// body: available
// range: 0x509590-0x5097cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00509590(QTypedArrayData<unsigned_short> *param_1)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3a3a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005094f0(param_1);
  param_1 = (QTypedArrayData<unsigned_short> *)(in_ECX + 6);
  *in_ECX = SwitchToggle::vftable;
  in_ECX[2] = SwitchToggle::vftable;
  local_8 = 0;
  *(undefined4 *)param_1 = 0x1e;
  param_1 = QString::fromAscii_helper("Roboto medium",0xd);
  local_8._0_1_ = 1;
  QFont::QFont((QFont *)(in_ECX + 7),(QString *)&param_1,0xd,-1,false);
  QString::~QString((QString *)&param_1);
  in_ECX[9] = 2;
  in_ECX[10] = 8;
  in_ECX[0xb] = 4;
  in_ECX[0xc] = 8;
  QColor::QColor((QColor *)(in_ECX + 0xd),(QColor *)&DAT_01130708);
  *(undefined8 *)(in_ECX + 0x12) = 0x3ff0000000000000;
  QColor::QColor((QColor *)(in_ECX + 0x14),(QColor *)&DAT_01130708);
  *(undefined8 *)(in_ECX + 0x18) = 0x3fe0000000000000;
  QColor::QColor((QColor *)(in_ECX + 0x1a),(QColor *)&DAT_01130718);
  *(undefined8 *)(in_ECX + 0x1e) = 0x3ff0000000000000;
  QColor::QColor((QColor *)(in_ECX + 0x20),(QColor *)&DAT_01130728);
  *(undefined8 *)(in_ECX + 0x24) = 0x3fd851eb851eb852;
  QColor::QColor((QColor *)(in_ECX + 0x26),(QColor *)&DAT_01130738);
  *(undefined8 *)(in_ECX + 0x2a) = 0x3ff0000000000000;
  QColor::QColor((QColor *)(in_ECX + 0x2c),(QColor *)&DAT_01130728);
  *(undefined8 *)(in_ECX + 0x30) = 0x3fbeb851eb851eb8;
  QColor::QColor((QColor *)(in_ECX + 0x32),(QColor *)&DAT_01130728);
  *(undefined8 *)(in_ECX + 0x36) = 0x3fd0a3d70a3d70a4;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0x96;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0x96;
  in_ECX[0x3c] = 3;
  in_ECX[0x3d] = 0x96;
  local_8._0_1_ = 2;
  QPixmap::QPixmap((QPixmap *)(in_ECX + 0x3e));
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  *(undefined1 *)(in_ECX + 0x48) = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  local_8 = CONCAT31(local_8._1_3_,6);
  *(undefined2 *)(in_ECX + 0x4b) = 0;
  FUN_00509c40();
  ExceptionList = local_10;
  return;
}

