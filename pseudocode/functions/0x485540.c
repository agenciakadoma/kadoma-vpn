// rea decompile_all
// name: FUN_00485540
// address: 0x485540
// body: available
// range: 0x485540-0x48567c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00485540(int param_1,int param_2,void *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  QWidget *in_ECX;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a252d;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_14 + 0x10);
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 != 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      puVar4 = (undefined4 *)FUN_004da580(local_18);
      FUN_00489af0(&DAT_01112030,&DAT_005dbfb8,param_1,*puVar4);
    }
    if (*(int *)(in_ECX + 0x134) != 0) {
      uVar5 = FUN_004da580(local_18);
      uVar6 = FUN_004da580(local_14);
      cVar2 = FUN_00482e00(uVar6,uVar5);
      if (cVar2 == '\0') {
        FUN_00484740();
        if ((param_1 == 0) || (param_1 == 0x3fa)) {
          FUN_00517b60(in_ECX + 0x174);
          QWidget::close(in_ECX);
        }
        else {
          FUN_00486e10();
          if (param_1 != 0x3ef) {
            FUN_004b3000();
          }
        }
      }
    }
  }
  local_8 = 1;
  if (param_3 != (void *)0x0) {
    piVar7 = (int *)FUN_00433eb0((int)param_3 + 4,uVar3);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      (**(code **)((int)param_3 + 8))(param_3);
    }
    piVar7 = (int *)FUN_00433eb0(param_3,uVar3);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      free(param_3);
    }
  }
  ExceptionList = local_10;
  return;
}

