// rea decompile_all
// name: FUN_00560820
// address: 0x560820
// body: available
// range: 0x560820-0x560a91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_00560820(undefined4 param_1,int param_2,uint param_3,HANDLE param_4,char param_5)

{
  LPCVOID lpAddress;
  bool bVar1;
  HANDLE hObject;
  SIZE_T SVar2;
  uint uVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  PVOID pvVar9;
  HANDLE pvVar10;
  undefined4 uVar11;
  int *piVar12;
  code **ppcVar13;
  bool local_91;
  _MEMORY_BASIC_INFORMATION local_90;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  code *local_68;
  int *local_64;
  int local_60;
  uint *local_5c;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  undefined4 *local_48;
  undefined4 local_44 [2];
  uint local_3c;
  uint local_38 [9];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b68bd;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0xd);
  ExceptionList = &local_10;
  local_91 = false;
  bVar1 = false;
  if (*(int *)(in_ECX + 0x68) != 0) {
    hObject = CreateFileW(*(LPCWSTR *)(in_ECX + 0x60),0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,1,0x80
                          ,(HANDLE)0x0);
    if (hObject == (HANDLE)0xffffffff) {
      bVar1 = local_91;
    }
    else {
      local_74 = param_1;
      local_5c = local_38;
      local_70 = param_2;
      local_6c = 0;
      local_60 = 0;
      if (param_5 != '\0') {
        local_44[0] = 3;
        GetCurrentThreadId();
        local_38[local_60 * 3] = 0x47670001;
        local_38[local_60 * 3 + 1] = 0xc;
        local_38[local_60 * 3 + 2] = (uint)local_44;
        local_60 = local_60 + 1;
      }
      if (param_3 != 0) {
        local_38[local_60 * 3] = 0x47670002;
        local_38[local_60 * 3 + 1] = 0x308;
        local_38[local_60 * 3 + 2] = param_3;
        local_60 = local_60 + 1;
      }
      local_50 = 0;
      local_58 = 0;
      FUN_00560b60(&local_58);
      local_8 = 0;
      if ((uint)local_58 != local_58._4_4_) {
        local_38[local_60 * 3] = 0x47670003;
        local_38[local_60 * 3 + 1] = local_58._4_4_ - (uint)local_58 & 0xfffffffe;
        local_38[local_60 * 3 + 2] = (uint)local_58;
        local_60 = local_60 + 1;
      }
      if (param_2 != 0) {
        lpAddress = *(LPCVOID *)(*(int *)(param_2 + 4) + 0xb8);
        SVar2 = VirtualQueryEx(param_4,lpAddress,&local_90,0x1c);
        if ((SVar2 != 0) && (local_90.State == 0x1000)) {
          local_3c = (int)local_90.BaseAddress >> 0x1f;
          uVar7 = ((LPCVOID)0x7f < lpAddress) - 1;
          if ((uVar7 < local_3c) ||
             ((uVar7 <= local_3c && ((PVOID)((int)lpAddress - 0x80U) <= local_90.BaseAddress)))) {
            uVar7 = local_3c;
            pvVar9 = local_90.BaseAddress;
          }
          else {
            pvVar9 = (PVOID)((int)lpAddress - 0x80U);
          }
          uVar8 = local_90.RegionSize + (int)local_90.BaseAddress;
          uVar3 = local_3c + CARRY4(local_90.RegionSize,(uint)local_90.BaseAddress);
          if ((((LPCVOID)0xffffff7f < lpAddress) < uVar3) ||
             ((((LPCVOID)0xffffff7f < lpAddress) <= uVar3 && ((int)lpAddress + 0x80U <= uVar8)))) {
            uVar8 = (int)lpAddress + 0x80U;
          }
          iVar6 = **(int **)(in_ECX + 200);
          *(PVOID *)(iVar6 + 8) = pvVar9;
          *(uint *)(iVar6 + 0xc) = uVar7;
          *(uint *)(iVar6 + 0x10) = uVar8 - (int)pvVar9;
        }
      }
      local_48 = *(undefined4 **)(in_ECX + 200);
      local_4c = *local_48;
      if (*(int *)(local_4c + 8) == 0 && *(int *)(local_4c + 0xc) == 0) {
        local_4c = *(int *)local_4c;
      }
      local_64 = &local_4c;
      ppcVar13 = &local_68;
      local_68 = FUN_00560530;
      piVar12 = &local_60;
      puVar4 = &local_74;
      if (param_2 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      uVar11 = *(undefined4 *)(in_ECX + 0x6c);
      pvVar10 = hObject;
      DVar5 = GetProcessId(param_4);
      iVar6 = (**(code **)(in_ECX + 0x68))(param_4,DVar5,pvVar10,uVar11,puVar4,piVar12,ppcVar13);
      CloseHandle(hObject);
      FUN_0055fc30();
      bVar1 = iVar6 == 1;
    }
  }
  ExceptionList = local_10;
  return bVar1;
}

