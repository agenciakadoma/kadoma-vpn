// rea decompile_all
// name: FUN_00443ef0
// address: 0x443ef0
// body: available
// range: 0x443ef0-0x444110 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00443ef0(void)

{
  QColor *pQVar1;
  QObject *in_ECX;
  QObject *pQVar2;
  QColor local_24 [20];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059a05e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  QObject::QObject(in_ECX,(QObject *)0x0);
  local_8 = 0;
  *(undefined ***)in_ECX = CChatColorScheme::vftable;
  QColor::QColor((QColor *)(in_ECX + 8),"#182533");
  QColor::QColor((QColor *)(in_ECX + 0x18),"#1b2533");
  QColor::QColor((QColor *)(in_ECX + 0x28),"#252e3d");
  QColor::QColor((QColor *)(in_ECX + 0x38),"#fffff3");
  pQVar2 = in_ECX + 0x48;
  pQVar1 = (QColor *)QColor::QColor(local_24,"#dcddde");
  QColor::lighter(pQVar1,(int)pQVar2);
  QColor::QColor((QColor *)(in_ECX + 0x58),"#2b5278");
  QColor::QColor((QColor *)(in_ECX + 0x68),"#2f3f4e");
  QColor::QColor((QColor *)(in_ECX + 0x78),"#706e6e");
  QColor::QColor((QColor *)(in_ECX + 0x88),"#b0b2b5");
  QColor::QColor((QColor *)(in_ECX + 0x98),"#2f4864");
  QColor::QColor((QColor *)(in_ECX + 0xa8),"#4082bc");
  QColor::QColor((QColor *)(in_ECX + 0xb8),"#d80a07");
  QColor::QColor((QColor *)(in_ECX + 200),"#0e1621");
  in_ECX[0xd8] = (QObject)0x1;
  QColor::QColor((QColor *)(in_ECX + 0xdc),"#d9eaf5");
  QColor::QColor((QColor *)(in_ECX + 0xec),"#1b2533");
  QColor::QColor((QColor *)(in_ECX + 0xfc),"#f0f9ff");
  QColor::QColor((QColor *)(in_ECX + 0x10c),"#222222");
  QColor::QColor((QColor *)(in_ECX + 0x11c),"#2e3338");
  QColor::QColor((QColor *)(in_ECX + 300),"#b9deff");
  QColor::QColor((QColor *)(in_ECX + 0x13c),"#deefff");
  QColor::QColor((QColor *)(in_ECX + 0x14c),"#b0b0b0");
  QColor::QColor((QColor *)(in_ECX + 0x15c),"#4e5058");
  pQVar2 = in_ECX + 0x16c;
  pQVar1 = (QColor *)QColor::QColor(local_24,"#c7ccd1");
  QColor::darker(pQVar1,(int)pQVar2);
  QColor::QColor((QColor *)(in_ECX + 0x17c),"#40a7e3");
  QColor::QColor((QColor *)(in_ECX + 0x18c),"#f3100c");
  QColor::QColor((QColor *)(in_ECX + 0x19c),(QColor *)(in_ECX + 0xfc));
  in_ECX[0x1ac] = (QObject)0x1;
  ExceptionList = local_10;
  return;
}

