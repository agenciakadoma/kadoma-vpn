// rea decompile_all
// name: FUN_004a93b0
// address: 0x4a93b0
// body: available
// range: 0x4a93b0-0x4a95b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004a93b0(QQuickWindow *param_1)

{
  QOpenGLContext *this;
  QOpenGLFunctions *this_00;
  uchar *puVar1;
  uchar *puVar2;
  undefined4 *puVar3;
  char *in_ECX;
  undefined1 *puVar4;
  undefined1 local_44 [24];
  undefined1 local_2c [24];
  uchar *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a734d;
  local_10 = ExceptionList;
  if (param_1 != (QQuickWindow *)0x0) {
    if (*in_ECX != '\0') {
      return 1;
    }
    ExceptionList = &local_10;
    this = QQuickWindow::openglContext(param_1);
    if ((this != (QOpenGLContext *)0x0) &&
       (this_00 = QOpenGLContext::functions(this), this_00 != (QOpenGLFunctions *)0x0)) {
      puVar1 = QOpenGLFunctions::glGetString(this_00,0x1f01);
      puVar2 = QOpenGLFunctions::glGetString(this_00,0x1f02);
      local_14 = QOpenGLFunctions::glGetString(this_00,0x1f00);
      if (puVar1 == (uchar *)0x0) {
        QString::operator=((QString *)(in_ECX + 4),"Unknown");
        FUN_0055f3b0(L"glRenderer",L"NULL");
      }
      else {
        QString::operator=((QString *)(in_ECX + 4),(char *)puVar1);
        puVar4 = local_2c;
        puVar3 = (undefined4 *)QString::toStdWString((QString *)(in_ECX + 4));
        local_8 = 0;
        if (7 < (uint)puVar3[5]) {
          puVar3 = (undefined4 *)*puVar3;
        }
        FUN_0055f3b0(L"glRenderer",puVar3,puVar4);
        local_8 = 0xffffffff;
        FUN_0043bd90();
      }
      if (puVar2 == (uchar *)0x0) {
        QString::operator=((QString *)(in_ECX + 8),"Unknown");
        FUN_0055f3b0(L"glVersion",L"NULL");
      }
      else {
        QString::operator=((QString *)(in_ECX + 8),(char *)puVar2);
        puVar4 = local_2c;
        puVar3 = (undefined4 *)QString::toStdWString((QString *)(in_ECX + 8));
        local_8 = 1;
        if (7 < (uint)puVar3[5]) {
          puVar3 = (undefined4 *)*puVar3;
        }
        FUN_0055f3b0(L"glVersion",puVar3,puVar4);
        local_8 = 0xffffffff;
        FUN_0043bd90();
      }
      if (local_14 == (uchar *)0x0) {
        QString::operator=((QString *)(in_ECX + 0xc),"Unknown");
        FUN_0055f3b0(L"glVendor",L"NULL");
        *in_ECX = '\x01';
        ExceptionList = local_10;
        return 1;
      }
      QString::operator=((QString *)(in_ECX + 0xc),(char *)local_14);
      puVar4 = local_44;
      puVar3 = (undefined4 *)QString::toStdWString((QString *)(in_ECX + 0xc));
      local_8 = 2;
      if (7 < (uint)puVar3[5]) {
        puVar3 = (undefined4 *)*puVar3;
      }
      FUN_0055f3b0(L"glVendor",puVar3,puVar4);
      FUN_0043bd90();
      *in_ECX = '\x01';
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}

